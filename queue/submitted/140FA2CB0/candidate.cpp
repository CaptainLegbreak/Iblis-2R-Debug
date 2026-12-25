// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA2CB0;
struct Object_140FA2CB0_1;
struct Object_140FA2CB0_1
{
    char _unk0x00[0xE50];
    int nE50;                               // 0xE50
    unsigned char nE54;                     // 0xE54
};
struct Object_140FA2CB0
{
    int n00;                                // 0x00
};

void sub_0000000141041420(int, float);   // 0x0000000141041420

// 0x0000000140FA2CB0
void sub_0000000140FA2CB0(Object_140FA2CB0_1* pArg1, float fArg2)
{
    Object_140FA2CB0* pLocal1 = (Object_140FA2CB0*)(&pArg1->nE54);
    Object_140FA2CB0* pLocal2 = pLocal1;
    for (Object_140FA2CB0* pLocal3 = pLocal1 + 16; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140FA2CB0* pLocal4 = pLocal2;
        sub_0000000141041420(pLocal4->n00, fArg2);
    }
    sub_0000000141041420(pArg1->nE50, fArg2);
}
