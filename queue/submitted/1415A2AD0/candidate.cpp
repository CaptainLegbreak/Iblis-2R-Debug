// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A30C0;
struct Object_1415A2AD0;
struct Object_1415A2AD0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xFF];
};

extern unsigned int g_000000014AAE26E8;   // 0x000000014AAE26E8
extern Object_1415A30C0 g_000000014AAE26F0[];   // 0x000000014AAE26F0

// 0x00000001415A2AD0
void* sub_00000001415A2AD0(int nArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < g_000000014AAE26E8; ++nLocal1)
    {
        if (((Object_1415A2AD0*)g_000000014AAE26F0)[nLocal1].n00 == nArg1)
        {
            return &((Object_1415A2AD0*)g_000000014AAE26F0)[nLocal1].n04;
        }
    }
    return 0;
}
