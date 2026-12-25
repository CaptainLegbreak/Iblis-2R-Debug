// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063A5A0;
struct Object_14063B980;
struct Object_14063B9D0;
struct Object_14063A5A0
{
    Object_14063B980* p00;                  // 0x00
    Object_14063B980* p08;                  // 0x08
    Object_14063B980* p10;                  // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};
struct Object_14063B980
{
    Object_14063B980* p00;                  // 0x00
    Object_14063B980* p08;                  // 0x08
    Object_14063B980* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void sub_000000014063A4D0(void*, void*);   // 0x000000014063A4D0
void sub_000000014063A930(void*, void*, void*);   // 0x000000014063A930
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014063B980(Object_14063B980*);   // 0x000000014063B980
void* sub_000000014063B9D0(Object_14063B9D0*);   // 0x000000014063B9D0

// 0x000000014063A5A0
void* sub_000000014063A5A0(Object_14063A5A0* pArg1, Object_14063B980* pArg2)
{
    Object_14063B980* pLocal1 = (Object_14063B980*)sub_00000001403C32F0(pArg2);
    Object_14063B980* pLocal2;
    Object_14063B980* pLocal3;
    if (pArg2->p08 && pArg2->p10)
    {
        pLocal3 = pLocal1->p10;
        pArg2->p08->p00 = pLocal1;
        pLocal1->p08 = pArg2->p08;
        if (pArg2->p10 != pLocal1)
        {
            pLocal2 = pLocal1->p00;
            if (pLocal3)
                pLocal3->p00 = pLocal2;
            pLocal1->p00->p08 = pLocal3;
            pLocal1->p10 = pArg2->p10;
            pArg2->p10->p00 = pLocal1;
        }
        else
            pLocal2 = pLocal1;
        if (pArg1->p00 == pArg2)
            pArg1->p00 = pLocal1;
        else if (pArg2->p00->p08 == pArg2)
            pArg2->p00->p08 = pLocal1;
        else
            pArg2->p00->p10 = pLocal1;
        pLocal1->p00 = pArg2->p00;
        sub_0000000140638A30(&pLocal1->n18, &pArg2->n18);
    }
    else
    {
        if (!pArg2->p08)
            pLocal3 = pArg2->p10;
        else
            pLocal3 = pArg2->p08;
        pLocal2 = pArg2->p00;
        if (pLocal3)
            pLocal3->p00 = pLocal2;
        if (pArg1->p00 == pArg2)
            pArg1->p00 = pLocal3;
        else if (pArg2->p00->p08 == pArg2)
            pArg2->p00->p08 = pLocal3;
        else
            pArg2->p00->p10 = pLocal3;
        if (pArg1->p08 == pArg2)
        {
            if (!pArg2->p10)
                pArg1->p08 = pArg2->p00;
            else
                pArg1->p08 = (Object_14063B980*)sub_000000014063B980(pLocal3);
        }
        if (pArg1->p10 == pArg2)
        {
            if (!pArg2->p08)
                pArg1->p10 = pArg2->p00;
            else
                pArg1->p10 = (Object_14063B980*)sub_000000014063B9D0((Object_14063B9D0*)pLocal3);
        }
    }
    if (pArg2->n18 == 1)
        sub_000000014063A930(pArg1, pLocal3, pLocal2);
    sub_000000014063A4D0(pArg1, pArg2);
    --pArg1->n20;
    return pLocal1;
}
