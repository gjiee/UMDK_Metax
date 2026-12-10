/* SPDX-License-Identifier: MIT */
#include <mcr/mc_runtime_api.h>

extern "C" int perftest_maca_export_range_native(void *entry, void *allocation,
                                                  size_t size, int *fd)
{
    const auto export_range = reinterpret_cast<decltype(&mcMemGetHandleForAddressRange)>(entry);
    return static_cast<int>(export_range(
        fd, allocation, size, mcMemHandleTypePosixFileDescriptor, 0));
}
