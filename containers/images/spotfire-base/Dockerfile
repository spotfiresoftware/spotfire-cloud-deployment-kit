#
# spotfire-base container for pinned Debian release
#
ARG DEBIAN_IMAGE_TAG=13.7-slim@sha256:f6b08b09a05725f9431502d3b5714f5c4576e82c1a84fa1debe0c24a7e0c3ec4

#
# common java-base
#
FROM debian:${DEBIAN_IMAGE_TAG} AS spotfire-base

LABEL org.opencontainers.image.title="spotfire/spotfire-base" \
    org.opencontainers.image.description="Base image for Spotfire® container images" \
    org.opencontainers.image.url='https://github.com/spotfiresoftware/spotfire-cloud-deployment-kit' \
    org.opencontainers.image.documentation='https://github.com/spotfiresoftware/spotfire-cloud-deployment-kit' \
    org.opencontainers.image.source='https://github.com/spotfiresoftware/spotfire-cloud-deployment-kit' \
    org.opencontainers.image.vendor='Cloud Software Group, Inc.'


RUN apt-get update \
  && apt-get upgrade -y \
  && mkdir -p /usr/share/man/man1 \
  && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends \
     ca-certificates-java \
     unzip \
     cabextract \
     brotli \
     jq \
     libjemalloc2 \
     libmimalloc3 \
     curl \
  && apt-get clean all

RUN groupadd -g 1000 spotfire \
  && useradd --uid 1000 --gid 1000 --home /opt/spotfire/ --shell=/bin/bash spotfire \
  && mkdir -p /opt/spotfire/ \
  && chown -R spotfire:spotfire /opt/spotfire/
