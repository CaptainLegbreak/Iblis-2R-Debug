// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376EA60;
struct Object_14376EA60_1;
struct Object_14376EA60_1
{
    Object_14376EA60* p00;                  // 0x00
    Object_14376EA60* p08;                  // 0x08
    Object_14376EA60* p10;                  // 0x10
};
struct Object_14376EA60
{
    Object_14376EA60* p00;                  // 0x00
    Object_14376EA60* p08;                  // 0x08
    Object_14376EA60* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};

void sub_0000000140638A30(void*, void*);   // 0x0000000140638A30
void* sub_000000014376E380(void*);   // 0x000000014376E380
void* sub_000000014376E3C0(void*);   // 0x000000014376E3C0
void* sub_000000014376E400(void*);   // 0x000000014376E400
void sub_000000014376ED30(void*, void*, void*);   // 0x000000014376ED30

// 0x000000014376EA60
void* sub_000000014376EA60(Object_14376EA60_1* pArg1, Object_14376EA60* pArg2)
{
    Object_14376EA60* pLocal1 = (Object_14376EA60*)sub_000000014376E400(pArg2);
    Object_14376EA60* pLocal2;
    Object_14376EA60* pLocal3;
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
                pArg1->p08 = (Object_14376EA60*)sub_000000014376E380(pLocal3);
        }
        if (pArg1->p10 == pArg2)
        {
            if (!pArg2->p08)
                pArg1->p10 = pArg2->p00;
            else
                pArg1->p10 = (Object_14376EA60*)sub_000000014376E3C0(pLocal3);
        }
    }
    if (pArg2->n18 == 1)
        sub_000000014376ED30(pArg1, pLocal3, pLocal2);
    pArg2->p00 = nullptr;
    return pLocal1;
}
