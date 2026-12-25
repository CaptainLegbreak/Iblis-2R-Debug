// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140591CA0;
struct Object_140592040;
struct Object_140592040_1;
struct Object_140592360;
struct Object_140592360_1;
struct Object_140591CA0
{
    Object_140592040* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_140592040_1
{
    char _unk0x00[0x8];
    Object_140592040* p08;                  // 0x08
    long long n10;                          // 0x10
};
struct Object_140592040
{
    Object_140592040* p00;                  // 0x00
    Object_140592040* p08;                  // 0x08
    Object_140592040* p10;                  // 0x10
    char c18;                               // 0x18
};

void sub_0000000140592040(Object_140592040_1*, Object_140592040*);   // 0x0000000140592040
void sub_0000000140592360(Object_140592360_1*, Object_140592360*);   // 0x0000000140592360

// 0x0000000140591CA0
void* sub_0000000140591CA0(Object_140592040_1* pArg1, Object_140591CA0* pArg2, Object_140592040* pArg3)
{
    ++pArg1->n10;
    Object_140592040* pLocal1 = pArg1->p08;
    pArg3->p08 = pArg2->p00;
    if (pArg2->p00 == pLocal1)
    {
        pLocal1->p00 = pArg3;
        pLocal1->p08 = pArg3;
        pLocal1->p10 = pArg3;
        pArg3->c18 = 1;
        return pArg3;
    }
    if (pArg2->n08 == 0)
    {
        pArg2->p00->p10 = pArg3;
        if (pArg2->p00 == pLocal1->p10)
            pLocal1->p10 = pArg3;
    }
    else
    {
        pArg2->p00->p00 = pArg3;
        if (pArg2->p00 == pLocal1->p00)
            pLocal1->p00 = pArg3;
    }
    Object_140592040* pLocal2 = pArg3;
    while (!pLocal2->p08->c18)
    {
        if (pLocal2->p08 == pLocal2->p08->p08->p00)
        {
            Object_140592040* pLocal3 = pLocal2->p08->p08->p10;
            if (!pLocal3->c18)
            {
                pLocal2->p08->c18 = 1;
                pLocal3->c18 = 1;
                pLocal2->p08->p08->c18 = 0;
                pLocal2 = pLocal2->p08->p08;
            }
            else
            {
                if (pLocal2 == pLocal2->p08->p10)
                {
                    pLocal2 = pLocal2->p08;
                    sub_0000000140592040(pArg1, pLocal2);
                }
                pLocal2->p08->c18 = 1;
                pLocal2->p08->p08->c18 = 0;
                sub_0000000140592360((Object_140592360_1*)pArg1, (Object_140592360*)pLocal2->p08->p08);
            }
        }
        else
        {
            Object_140592040* pLocal4 = pLocal2->p08->p08->p00;
            if (!pLocal4->c18)
            {
                pLocal2->p08->c18 = 1;
                pLocal4->c18 = 1;
                pLocal2->p08->p08->c18 = 0;
                pLocal2 = pLocal2->p08->p08;
            }
            else
            {
                if (pLocal2 == pLocal2->p08->p00)
                {
                    pLocal2 = pLocal2->p08;
                    sub_0000000140592360((Object_140592360_1*)pArg1, (Object_140592360*)pLocal2);
                }
                pLocal2->p08->c18 = 1;
                pLocal2->p08->p08->c18 = 0;
                sub_0000000140592040(pArg1, pLocal2->p08->p08);
            }
        }
    }
    pLocal1->p08->c18 = 1;
    return pArg3;
}
