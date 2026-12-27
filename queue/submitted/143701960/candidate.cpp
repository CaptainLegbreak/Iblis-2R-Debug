// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct _TIME_ZONE_INFORMATION;
struct _TIME_ZONE_INFORMATION
{
    char _unk0x00[0xA8];
    int DaylightBias;                       // 0xA8
    char _unk0xAC[0x4];
};

extern "C" __declspec(dllimport) int GetTimeZoneInformation(void*);

// 0x0000000143701960
int sub_0000000143701960()
{
    _TIME_ZONE_INFORMATION tzi;
    int result = GetTimeZoneInformation(&tzi);
    if (result != -1)
        return tzi.DaylightBias != 0 ? 1 : 0;
    else
        return 0;
}
