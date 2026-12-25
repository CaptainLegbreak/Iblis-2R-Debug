// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EEE1A0;
struct Object_142EEE1A0
{
    char _unk0x00[0x54];
    float f54;                              // 0x54
    int n58;                                // 0x58
    float f5C;                              // 0x5C
    int n60;                                // 0x60
};

// 0x0000000142EEE1A0
void sub_0000000142EEE1A0(Object_142EEE1A0* pArg1, float fArg2, int nArg3)
{
    if (fArg2 > pArg1->f54)
    {
        pArg1->f54 = fArg2;
        pArg1->n58 = nArg3;
    }
    if (nArg3 > 0)
    {
        float fLocal1 = fArg2 / (float)nArg3;
        if (fLocal1 > pArg1->f5C)
        {
            pArg1->f5C = fLocal1;
            pArg1->n60 = nArg3;
        }
    }
}
