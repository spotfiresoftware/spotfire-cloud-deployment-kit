# check=skip=InvalidDefaultArgInFrom;error=true
ARG SPOTFIRE_NODEMANAGER_IMAGE_TAG
ARG SPOTFIRE_NODEMANAGER_VERSION

#
# Common Workerhost dependencies
#
FROM spotfire/spotfire-nodemanager:${SPOTFIRE_NODEMANAGER_IMAGE_TAG} AS workerhost-base
USER root

ARG DEBIAN_FRONTEND=noninteractive
RUN apt-get update \
  && apt-get install -y --no-install-recommends \
  # From prerequisites-debian13.sh
    libnss3 \
    libnspr4 \
    libatk1.0-0 \
    libatk-bridge2.0-0 \
    libcups2 \
    libdrm2 \
    libx11-6 \
    libxcomposite1 \
    libxdamage1 \
    libxext6 \
    libxfixes3 \
    libxrandr2 \
    libgbm1 \
    libexpat1 \
    libxcb1 \
    libxkbcommon0 \
    libdbus-1-3 \
    libpango-1.0-0 \
    libcairo2 \
    libasound2 \
    libatspi2.0-0 \
    xvfb \
    xauth \
    fonts-liberation \
    unixodbc \
    libicu76 \
  # Extra fonts
    fonts-arphic-ukai \
    fonts-arphic-uming \
    fonts-ipafont-gothic \
    fonts-ipafont-mincho \
    fonts-roboto \
    fonts-unfonts-core \
  && apt-get clean all

# .NET Core runtime
ENV DOTNET_CLI_TELEMETRY_OPTOUT=1
RUN apt-get install -y --no-install-recommends wget ca-certificates \
  && wget https://packages.microsoft.com/config/debian/13/packages-microsoft-prod.deb -O packages-microsoft-prod.deb \
  && dpkg -i packages-microsoft-prod.deb \
  && rm packages-microsoft-prod.deb \
  && apt-get update \
  && apt-get install -y --no-install-recommends \
     apt-transport-https \
  && apt-get update \
  && apt-get install -y --no-install-recommends \
     aspnetcore-runtime-10.0 \
  && apt-get clean all

#
# dotnet-dump installer
#
FROM workerhost-base AS dotnet-dump-installer

ARG INSTALL_DOTNET_DUMP=Y
ARG DOTNET_DUMP_VERSION=10.0.750501

COPY NuGet.Config /tmp/NuGet.Config
RUN mkdir -p /out/tools \
  && if [ "${INSTALL_DOTNET_DUMP}" = "Y" ]; then \
      apt-get update \
      && apt-get install -y --no-install-recommends dotnet-sdk-10.0 \
      && dotnet tool install --tool-path /out/tools --version "${DOTNET_DUMP_VERSION}" --configfile /tmp/NuGet.Config dotnet-dump; \
    else \
      echo "Skipping dotnet-dump installation (INSTALL_DOTNET_DUMP=${INSTALL_DOTNET_DUMP})"; \
    fi

#
# spotfire-workerhost specific
#
FROM workerhost-base

# Reuses most labels from nodemanager
LABEL org.opencontainers.image.title="spotfire/spotfire-workerhost" \
    org.opencontainers.image.description="This container image is an extension of the Spotfire® node manager image with common software dependencies required by Spotfire services using .NET."

# Enable libjemalloc2
ENV LD_PRELOAD=/usr/lib/x86_64-linux-gnu/libjemalloc.so.2

# Example Connector odbc drivers
ARG INSTALL_ODBC_DRIVERS=Y
ARG INSTALL_POSTGRES_DRIVER=Y
ARG INSTALL_MARIADB_DRIVER=Y

COPY --chown=spotfire:spotfire scripts/ ./scripts/
RUN scripts/install-odbc-drivers.sh

COPY --from=dotnet-dump-installer --chown=spotfire:spotfire /out/tools/ /opt/spotfire/.dotnet/tools/

USER spotfire
