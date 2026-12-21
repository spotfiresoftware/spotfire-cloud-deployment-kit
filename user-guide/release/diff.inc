## Helm chart changes

### Chart spotfire-automationservices changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .deploymentAnnotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0].version | Value changed | `6.0.0` | `7.0.0` |


### Chart spotfire-platform changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1-v8.0.0` | `15.2-v9.0.0` |
| .dependencies[1] | Value changed | `{'name': 'spotfire-webplayer', 'repository': 'file://../spotfire-webplayer/', 'version': '6.0.0', 'condition': 'spotfire-webplayer.enabled'}` | `{'name': 'spotfire-webplayer', 'repository': 'file://../spotfire-webplayer/', 'version': '7.0.0', 'condition': 'spotfire-webplayer.enabled'}` |
| .dependencies[3] | Value changed | `{'name': 'spotfire-terrservice', 'repository': 'file://../spotfire-terrservice/', 'version': '6.0.0', 'condition': 'spotfire-terrservice.enabled'}` | `{'name': 'spotfire-terrservice', 'repository': 'file://../spotfire-terrservice/', 'version': '7.0.0', 'condition': 'spotfire-terrservice.enabled'}` |
| .dependencies[0] | Value changed | `{'name': 'spotfire-server', 'repository': 'file://../spotfire-server/', 'version': '6.0.0'}` | `{'name': 'spotfire-server', 'repository': 'file://../spotfire-server/', 'version': '7.0.0'}` |
| .dependencies[5] | Value changed | `{'name': 'spotfire-pythonservice', 'repository': 'file://../spotfire-pythonservice/', 'version': '6.0.0', 'condition': 'spotfire-pythonservice.enabled'}` | `{'name': 'spotfire-pythonservice', 'repository': 'file://../spotfire-pythonservice/', 'version': '7.0.0', 'condition': 'spotfire-pythonservice.enabled'}` |
| .dependencies[2] | Value changed | `{'name': 'spotfire-automationservices', 'repository': 'file://../spotfire-automationservices/', 'version': '6.0.0', 'condition': 'spotfire-automationservices.enabled'}` | `{'name': 'spotfire-automationservices', 'repository': 'file://../spotfire-automationservices/', 'version': '7.0.0', 'condition': 'spotfire-automationservices.enabled'}` |
| .dependencies[4] | Value changed | `{'name': 'spotfire-rservice', 'repository': 'file://../spotfire-rservice/', 'version': '6.0.0', 'condition': 'spotfire-rservice.enabled'}` | `{'name': 'spotfire-rservice', 'repository': 'file://../spotfire-rservice/', 'version': '7.0.0', 'condition': 'spotfire-rservice.enabled'}` |


### Chart spotfire-pythonservice changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .deploymentAnnotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0].version | Value changed | `6.0.0` | `7.0.0` |


### Chart spotfire-rservice changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .deploymentAnnotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0].version | Value changed | `6.0.0` | `7.0.0` |


### Chart spotfire-server changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .cliPod.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .configJob.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .configuration.deployment.defaultDeployment.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .haproxy.image.tag | Value changed | `3.2.23@sha256:441f189191238aba73965a3efd27ee9784b8a86886d572d6fe879e65247cc385` | `3.4.7@sha256:cb9abc8213d860b5e5e335c92449f8602dc4ce113483d34d212c3bca47a90eef` |
| .log-forwarder.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .log-forwarder.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .deploymentAnnotations | Dictionary item added |  |  |
| .configJob.annotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0] | Value changed | `{'name': 'fluent-bit', 'alias': 'log-forwarder', 'repository': 'https://fluent.github.io/helm-charts', 'version': '0.55.*', 'condition': 'log-forwarder.enabled'}` | `{'name': 'fluent-bit', 'alias': 'log-forwarder', 'repository': 'https://fluent.github.io/helm-charts', 'version': '0.58.*', 'condition': 'log-forwarder.enabled'}` |
| .dependencies[2] | Value changed | `{'name': 'spotfire-common', 'repository': 'file://../spotfire-common', 'version': '6.0.0'}` | `{'name': 'spotfire-common', 'repository': 'file://../spotfire-common', 'version': '7.0.0'}` |
| .dependencies[1] | Value changed | `{'name': 'haproxy', 'repository': 'https://haproxytech.github.io/helm-charts', 'version': '1.27.*', 'condition': 'haproxy.enabled'}` | `{'name': 'haproxy', 'repository': 'https://haproxytech.github.io/helm-charts', 'version': '1.30.*', 'condition': 'haproxy.enabled'}` |


### Chart spotfire-terrservice changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .deploymentAnnotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0].version | Value changed | `6.0.0` | `7.0.0` |


### Chart spotfire-webplayer changes from 6.0.0 to 7.0.0

values.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .fluentBitSidecar.image.tag | Value changed | `4.2.3` | `5.1.5` |
| .fluentBitSidecar.image.digest | Value changed | `sha256:a5761fa961cb22dd0875883a4d446b1acd99d4935d77358aa9f50ee177e44fe2` | `sha256:2740f387f6e68fab66d28e4fa6a853387b9cab6ffb4cb78958f69bba4eb0e7b4` |
| .podDeletionCost.image.tag | Value changed | `15.1.0-v8.0.0` | `15.2.0-v9.0.0` |
| .deploymentAnnotations | Dictionary item added |  |  |

Chart.yaml

| Key | Comment | Old Value | New Value |
| --- | ------- | --------- | --------- |
| .version | Value changed | `6.0.0` | `7.0.0` |
| .appVersion | Value changed | `15.1.0` | `15.2.0` |
| .dependencies[0].version | Value changed | `6.0.0` | `7.0.0` |

