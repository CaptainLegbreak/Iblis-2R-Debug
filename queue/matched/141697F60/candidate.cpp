// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141697F60;
struct Object_141697F60
{
    char _unk0x00[0x6BC];
    int n6BC;                               // 0x6BC
    int n6C0;                               // 0x6C0
};

float sub_0000000140411050(float);   // 0x0000000140411050
void sub_0000000141697CE0(void*, int, unsigned char, unsigned char);   // 0x0000000141697CE0

// 0x0000000141697F60
void sub_0000000141697F60(Object_141697F60* pArg1, float fArg2, unsigned char nArg3)
{
    if (fArg2 >= 1.0f)
    {
        sub_0000000141697CE0(pArg1, pArg1->n6C0, nArg3, 1);
        return;
    }
    if (0.0f >= fArg2)
    {
        sub_0000000141697CE0(pArg1, pArg1->n6BC, nArg3, 1);
        return;
    }
    sub_0000000141697CE0(pArg1, (int)sub_0000000140411050(fArg2 * (float)(pArg1->n6C0 - pArg1->n6BC) + (float)pArg1->n6BC), nArg3, 1);
}
