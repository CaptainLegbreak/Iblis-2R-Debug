// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143794FC0;
struct Object_143794FC0
{
    int n00;                                // 0x00
    char _unk0x04[0xA8];
};

extern int g_0000000149AEEF44;   // 0x0000000149AEEF44
extern "C" __declspec(dllimport) int GetTimeZoneInformation(void*);

// 0x0000000143794FC0
int sub_0000000143794FC0()
{
    if (g_0000000149AEEF44 == -1)
    {
        Object_143794FC0 tLocal1 = {};
        int nLocal2 = GetTimeZoneInformation(&tLocal1);
        if (nLocal2 == 2)
            tLocal1.n00 -= 60;
        g_0000000149AEEF44 = -tLocal1.n00;
    }
    return g_0000000149AEEF44;
}
