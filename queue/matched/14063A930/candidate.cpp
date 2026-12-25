// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063A930;
struct Object_14063A930_1;
struct Object_14063A930_2;
struct Object_14063A930_3;
struct Object_14063A930_4;
struct Object_14063A930_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_2
{
    char _unk0x00[0x8];
    Object_14063A930_3* p08;                // 0x08
    Object_14063A930_4* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_1
{
    Object_14063A930* p00;                  // 0x00
};
struct Object_14063A930
{
    Object_14063A930* p00;                  // 0x00
    Object_14063A930* p08;                  // 0x08
    Object_14063A930_2* p10;                // 0x10
    unsigned char n18;                      // 0x18
};

void sub_000000014063B420(void*, void*);   // 0x000000014063B420
void sub_000000014063B520(void*, void*);   // 0x000000014063B520

// 0x000000014063A930
void sub_000000014063A930(Object_14063A930_1* pArg1, Object_14063A930* pArg2, Object_14063A930* pArg3)
{
    while (pArg2 != pArg1->p00 && (!pArg2 || pArg2->n18 == 1))
    {
        if (pArg2 == pArg3->p08)
        {
            Object_14063A930_2* pLocal1 = pArg3->p10;
            if (!pLocal1->n18)
            {
                pLocal1->n18 = 1;
                pArg3->n18 = 0;
                sub_000000014063B420(pArg1, pArg3);
                pLocal1 = pArg3->p10;
            }
            if ((!pLocal1->p08 || pLocal1->p08->n18 == 1) && (!pLocal1->p10 || pLocal1->p10->n18 == 1))
            {
                pLocal1->n18 = 0;
                pArg2 = pArg3;
                pArg3 = pArg3->p00;
            }
            else
            {
                if (!pLocal1->p10 || pLocal1->p10->n18 == 1)
                {
                    pLocal1->p08->n18 = 1;
                    pLocal1->n18 = 0;
                    sub_000000014063B520(pArg1, pLocal1);
                    pLocal1 = pArg3->p10;
                }
                pLocal1->n18 = pArg3->n18;
                pArg3->n18 = 1;
                if (pLocal1->p10)
                    pLocal1->p10->n18 = 1;
                sub_000000014063B420(pArg1, pArg3);
                break;
            }
        }
        else
        {
            Object_14063A930* pLocal2 = pArg3->p08;
            if (!pLocal2->n18)
            {
                pLocal2->n18 = 1;
                pArg3->n18 = 0;
                sub_000000014063B520(pArg1, pArg3);
                pLocal2 = pArg3->p08;
            }
            if ((!pLocal2->p10 || pLocal2->p10->n18 == 1) && (!pLocal2->p08 || pLocal2->p08->n18 == 1))
            {
                pLocal2->n18 = 0;
                pArg2 = pArg3;
                pArg3 = pArg3->p00;
            }
            else
            {
                if (!pLocal2->p08 || pLocal2->p08->n18 == 1)
                {
                    pLocal2->p10->n18 = 1;
                    pLocal2->n18 = 0;
                    sub_000000014063B420(pArg1, pLocal2);
                    pLocal2 = pArg3->p08;
                }
                pLocal2->n18 = pArg3->n18;
                pArg3->n18 = 1;
                if (pLocal2->p08)
                    pLocal2->p08->n18 = 1;
                sub_000000014063B520(pArg1, pArg3);
                break;
            }
        }
    }
    if (pArg2)
        pArg2->n18 = 1;
}
