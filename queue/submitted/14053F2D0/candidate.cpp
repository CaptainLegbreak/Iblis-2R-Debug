// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053F2D0;
struct Object_14053F2D0_1;
struct Object_14053F2D0_1
{
    char _unk0x00[0x440];
    Object_14053F2D0* p440;                 // 0x440
};
struct Object_14053F2D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F2D0* pB0;                  // 0xB0
};

// 0x000000014053F2D0
void sub_000000014053F2D0(Object_14053F2D0_1* pArg1, Object_14053F2D0* pArg2)
{
    Object_14053F2D0* pLocal1 = pArg1->p440;
    while (pLocal1)
    {
        if (pLocal1->n00 == 8 && pLocal1 != pArg2)
        {
            if (pLocal1->n38 == pArg2->n38)
            {
                pArg2->n3C = pLocal1->n3C;
                pArg2->n08 = pLocal1->n08;
                return;
            }
            else if (pLocal1->n3C != 0)
            {
                pArg2->n3C = 0;
                return;
            }
        }
        pLocal1 = pLocal1->pB0;
    }
    pArg2->n3C = 1;
    pArg2->n08 = 0;
}
