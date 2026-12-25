// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14383E2F0;
struct Object_14383E2F0_1;
struct Object_14383E2F0_2;
struct Object_14383E2F0_2
{
    Object_14383E2F0* p00;                  // 0x00
    Object_14383E2F0* p08;                  // 0x08
    Object_14383E2F0* p10;                  // 0x10
};
struct Object_14383E2F0_1
{
    char _unk0x00[0x8];
    Object_14383E2F0_2* p08;                // 0x08
    unsigned long long n10;                 // 0x10
};
struct Object_14383E2F0
{
    Object_14383E2F0* p00;                  // 0x00
    Object_14383E2F0* p08;                  // 0x08
    Object_14383E2F0* p10;                  // 0x10
    char c18;                               // 0x18
    char c19;                               // 0x19
};

void sub_000000014383D430(void*, void*);   // 0x000000014383D430
void* sub_000000014383DEC0(void*);   // 0x000000014383DEC0
void sub_000000014383EEC0(void*, void*);   // 0x000000014383EEC0
void* sub_000000014383EFD0(void*);   // 0x000000014383EFD0
void* sub_000000014383F010(void*);   // 0x000000014383F010
void sub_000000014383F180(void*, void*);   // 0x000000014383F180

// 0x000000014383E2F0
void* sub_000000014383E2F0(Object_14383E2F0_1* pArg1, Object_14383E2F0* pArg2)
{
    Object_14383E2F0* pLocal1 = pArg2;
    sub_000000014383DEC0(&pArg2);
    Object_14383E2F0* pLocal2 = pLocal1;
    Object_14383E2F0* pLocal3;
    if (pLocal2->p00->c19)
        pLocal3 = pLocal2->p10;
    else if (pLocal2->p10->c19)
        pLocal3 = pLocal2->p00;
    else
    {
        pLocal2 = pArg2;
        pLocal3 = pLocal2->p10;
    }
    Object_14383E2F0* pLocal4;
    if (pLocal2 == pLocal1)
    {
        pLocal4 = pLocal1->p08;
        if (!pLocal3->c19)
            pLocal3->p08 = pLocal4;
        if (pArg1->p08->p08 == pLocal1)
            pArg1->p08->p08 = pLocal3;
        else if (pLocal4->p00 == pLocal1)
            pLocal4->p00 = pLocal3;
        else
            pLocal4->p10 = pLocal3;
        if (pArg1->p08->p00 == pLocal1)
            pArg1->p08->p00 = pLocal3->c19 ? pLocal4 : (Object_14383E2F0*)sub_000000014383F010(pLocal3);
        if (pArg1->p08->p10 == pLocal1)
            pArg1->p08->p10 = pLocal3->c19 ? pLocal4 : (Object_14383E2F0*)sub_000000014383EFD0(pLocal3);
    }
    else
    {
        pLocal1->p00->p08 = pLocal2;
        pLocal2->p00 = pLocal1->p00;
        if (pLocal2 == pLocal1->p10)
            pLocal4 = pLocal2;
        else
        {
            pLocal4 = pLocal2->p08;
            if (!pLocal3->c19)
                pLocal3->p08 = pLocal4;
            pLocal4->p00 = pLocal3;
            pLocal2->p10 = pLocal1->p10;
            pLocal1->p10->p08 = pLocal2;
        }
        if (pArg1->p08->p08 == pLocal1)
            pArg1->p08->p08 = pLocal2;
        else if (pLocal1->p08->p00 == pLocal1)
            pLocal1->p08->p00 = pLocal2;
        else
            pLocal1->p08->p10 = pLocal2;
        pLocal2->p08 = pLocal1->p08;
        sub_000000014383D430(&pLocal2->c18, &pLocal1->c18);
    }
    if (pLocal1->c18 == 1)
    {
        for (; pLocal3 != pArg1->p08->p08 && pLocal3->c18 == 1; pLocal4 = pLocal3->p08)
        {
            if (pLocal3 == pLocal4->p00)
            {
                pLocal2 = pLocal4->p10;
                if (!pLocal2->c18)
                {
                    pLocal2->c18 = 1;
                    pLocal4->c18 = 0;
                    sub_000000014383EEC0(pArg1, pLocal4);
                    pLocal2 = pLocal4->p10;
                }
                if (pLocal2->c19)
                    pLocal3 = pLocal4;
                else if (pLocal2->p00->c18 == 1 && pLocal2->p10->c18 == 1)
                {
                    pLocal2->c18 = 0;
                    pLocal3 = pLocal4;
                }
                else
                {
                    if (pLocal2->p10->c18 == 1)
                    {
                        pLocal2->p00->c18 = 1;
                        pLocal2->c18 = 0;
                        sub_000000014383F180(pArg1, pLocal2);
                        pLocal2 = pLocal4->p10;
                    }
                    pLocal2->c18 = pLocal4->c18;
                    pLocal4->c18 = 1;
                    pLocal2->p10->c18 = 1;
                    sub_000000014383EEC0(pArg1, pLocal4);
                    break;
                }
            }
            else
            {
                pLocal2 = pLocal4->p00;
                if (!pLocal2->c18)
                {
                    pLocal2->c18 = 1;
                    pLocal4->c18 = 0;
                    sub_000000014383F180(pArg1, pLocal4);
                    pLocal2 = pLocal4->p00;
                }
                if (pLocal2->c19)
                    pLocal3 = pLocal4;
                else if (pLocal2->p10->c18 == 1 && pLocal2->p00->c18 == 1)
                {
                    pLocal2->c18 = 0;
                    pLocal3 = pLocal4;
                }
                else
                {
                    if (pLocal2->p00->c18 == 1)
                    {
                        pLocal2->p10->c18 = 1;
                        pLocal2->c18 = 0;
                        sub_000000014383EEC0(pArg1, pLocal2);
                        pLocal2 = pLocal4->p00;
                    }
                    pLocal2->c18 = pLocal4->c18;
                    pLocal4->c18 = 1;
                    pLocal2->p00->c18 = 1;
                    sub_000000014383F180(pArg1, pLocal4);
                    break;
                }
            }
        }
        pLocal3->c18 = 1;
    }
    if (pArg1->n10 > 0)
        --pArg1->n10;
    return pLocal1;
}
