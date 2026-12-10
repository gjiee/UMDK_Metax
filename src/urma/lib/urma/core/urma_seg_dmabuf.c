/*
 * SPDX-License-Identifier: MIT
 * Copyright (c) Huawei Technologies Co., Ltd. 2024-2026. All rights reserved.
 * Device-only DMA-BUF capability queries.
 */
#include <string.h>

#include "urma_api.h"

urma_status_t urma_query_dmabuf_caps(urma_device_t *dev,
                                     urma_dmabuf_caps_t *caps)
{
    if (dev == NULL || caps == NULL) {
        return URMA_EINVAL;
    }

    /* The UDMA v1 capability is negotiated when creating a context. */
    memset(caps, 0, sizeof(*caps));
    return URMA_SUCCESS;
}
