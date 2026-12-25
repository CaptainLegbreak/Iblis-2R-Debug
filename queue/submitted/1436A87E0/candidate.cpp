// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A87E0;
struct Object_1436A87E0_1;
struct Object_1436A87E0_1
{
    Object_1436A87E0* p00;                  // 0x00
    Object_1436A87E0* p08;                  // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};
struct Object_1436A87E0
{
    void* p00;                              // 0x00
    Object_1436A87E0* p08;                  // 0x08
    Object_1436A87E0* p10;                  // 0x10
};

// 0x00000001436A87E0
void sub_00000001436A87E0(Object_1436A87E0_1* pArg1, Object_1436A87E0* pArg2, void* pArg3, Object_1436A87E0* pArg4)
{
    pArg4->p00 = pArg3;
    if (pArg1->n18 == 0)
    {
        pArg1->p00 = pArg4;
        pArg1->p00->p08 = nullptr;
        pArg1->p00->p10 = nullptr;
        pArg1->p08 = pArg4;
    }
    else
    {
        pArg4->p10 = pArg2 ? pArg2->p10 : pArg1->p00;
        pArg4->p08 = pArg2;
        if (!pArg2)
        {
            pArg1->p00->p08 = pArg4;
            pArg1->p00 = pArg4;
        }
        else if (pArg2->p10)
            pArg2->p10->p08 = pArg4;
        else
            pArg1->p08 = pArg4;
        if (pArg2)
            pArg2->p10 = pArg4;
    }
    ++pArg1->n18;
}
