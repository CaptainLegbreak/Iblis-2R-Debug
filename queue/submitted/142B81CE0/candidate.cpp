// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B81CE0;
struct Object_142B81CE0_1;
struct Object_142B81CE0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x19C];
};
#pragma pack(push, 1)
struct Object_142B81CE0
{
    char _unk0x00[0x9044];
    Object_142B81CE0_1 at9044[1];           // 0x9044
    char _unk0x91E4[0x20C];
    unsigned int n93F0;                     // 0x93F0
    char _unk0x93F4[0x1D0F4];
    int n264E8;                             // 0x264E8
    int n264EC;                             // 0x264EC
    int n264F0;                             // 0x264F0
    int n264F4;                             // 0x264F4
};
#pragma pack(pop)

extern int g_0000000149A5D6D0[];   // 0x0000000149A5D6D0
extern int g_0000000149A5D6E8[];   // 0x0000000149A5D6E8
extern int g_0000000149A5D700[];   // 0x0000000149A5D700

// 0x0000000142B81CE0
bool sub_0000000142B81CE0(Object_142B81CE0* pArg1, int nArg2)
{
    int nLocal1 = pArg1->at9044[(unsigned long long)pArg1->n93F0].n00;
    bool bLocal2 = true;
    int nLocal3 = pArg1->n264F0;
    int nLocal4 = pArg1->n264F4;
    switch (nArg2)
    {
    case 2:
        bLocal2 = nLocal3 < g_0000000149A5D6D0[nLocal1];
        break;
    case 0:
        bLocal2 = nLocal3 < g_0000000149A5D6E8[nLocal1];
        break;
    case 1:
        bLocal2 = nLocal4 < g_0000000149A5D700[nLocal1];
    }
    if (nArg2 == 1)
    {
        pArg1->n264F4 = bLocal2 + pArg1->n264F4;
        pArg1->n264EC += !bLocal2 ? 1 : 0;
    }
    else
    {
        pArg1->n264F0 = bLocal2 + pArg1->n264F0;
        pArg1->n264E8 += !bLocal2 ? 1 : 0;
    }
    return !bLocal2;
}
