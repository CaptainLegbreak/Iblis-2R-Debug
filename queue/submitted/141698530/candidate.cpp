// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141698530;
struct Object_141698530
{
    char _unk0x00[0x6B0];
    int n6B0;                               // 0x6B0
    char _unk0x6B4[0x8];
    int n6BC;                               // 0x6BC
    int n6C0;                               // 0x6C0
};

float sub_0000000140411050(float);   // 0x0000000140411050

// 0x0000000141698530
int sub_0000000141698530(Object_141698530* pArg1)
{
    int nLocal1 = pArg1->n6B0;
    if (nLocal1 == 0)
    {
        float fLocal2 = 0.05f;
        nLocal1 = (int)sub_0000000140411050((float)(pArg1->n6C0 - pArg1->n6BC) * 0.05f);
    }
    return nLocal1;
}
