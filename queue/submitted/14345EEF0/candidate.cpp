// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014345EEF0
bool sub_000000014345EEF0(void* pArg1, void* pArg2)
{
    return !strcmp((const char*)pArg2, "res") && (!strcmp((const char*)pArg1, "zoneinfo64") || !strcmp((const char*)pArg1, "timezoneTypes") || !strcmp((const char*)pArg1, "windowsZones") || !strcmp((const char*)pArg1, "metaZones")) ? true : false;
}
