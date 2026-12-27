// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143701960;
struct Object_143701960
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
};

extern "C" __declspec(dllimport) int GetTimeZoneInformation(void*);

// 0x0000000143701960
int sub_0000000143701960()
{
    Object_143701960 tLocal1;
    int nLocal2 = GetTimeZoneInformation(&tLocal1);
    if (nLocal2 != -1)
        return tLocal1.nA8 != 0 ? 1 : 0;
    else
        return 0;
}
