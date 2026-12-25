// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434995A0;
struct Object_1434995A0_1;
struct Object_1434995A0_2;
struct Object_1434995A0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
};
struct Object_1434995A0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1434995A0_2
{
    unsigned short n00;                 // 0x00
};


// 0x00000001434995A0
int sub_00000001434995A0(Object_1434995A0* pArg1, int nArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
    {
        pArg1->n0C = pArg1->n10;
        if (nArg2 > 0)
        {
            int nLocal1 = nArg2;
            while (nLocal1 > 0 && (pArg1->n0C < pArg1->n14 || (pArg1->n14 < 0 && ((unsigned short*)pArg1->p18)[pArg1->n0C])))
            {
                int nLocal2 = ((unsigned short*)pArg1->p18)[pArg1->n0C] & 0xFFFFFC00;
                ++pArg1->n0C;
                if (nLocal2 == 0xD800 && pArg1->n0C != pArg1->n14 && (((unsigned short*)pArg1->p18)[pArg1->n0C] & 0xFFFFFC00) == 0xDC00)
                {
                    ++pArg1->n0C;
                }
                --nLocal1;
            }
        }
        break;
    }
    case 1:
    {
        if (nArg2 > 0)
        {
            int nLocal3 = nArg2;
            while (nLocal3 > 0 && (pArg1->n0C < pArg1->n14 || (pArg1->n14 < 0 && ((unsigned short*)pArg1->p18)[pArg1->n0C])))
            {
                int nLocal4 = ((unsigned short*)pArg1->p18)[pArg1->n0C] & 0xFFFFFC00;
                ++pArg1->n0C;
                if (nLocal4 == 0xD800 && pArg1->n0C != pArg1->n14 && (((unsigned short*)pArg1->p18)[pArg1->n0C] & 0xFFFFFC00) == 0xDC00)
                {
                    ++pArg1->n0C;
                }
                --nLocal3;
            }
        }
        else
        {
            int nLocal5 = -nArg2;
            while (nLocal5 > 0 && pArg1->n0C > pArg1->n10)
            {
                void* pLocal6 = pArg1->p18;
                int nLocal7 = pArg1->n0C - 1;
                pArg1->n0C = nLocal7;
                unsigned long long nLocal8 = (long long)nLocal7 << 1;
                if ((((Object_1434995A0_1*)((char*)pLocal6 + nLocal8))->n00 & 0xFFFFFC00) == 0xDC00 && pArg1->n0C > pArg1->n10 && (((unsigned short*)pArg1->p18)[pArg1->n0C - 1] & 0xFFFFFC00) == 0xD800)
                {
                    --pArg1->n0C;
                }
                --nLocal5;
            }
        }
        break;
    }
    case 2:
    {
        pArg1->n0C = pArg1->n14;
        if (nArg2 < 0)
        {
            int nLocal9 = -nArg2;
            while (nLocal9 > 0 && pArg1->n0C > pArg1->n10)
            {
                void* pLocal10 = pArg1->p18;
                int nLocal11 = pArg1->n0C - 1;
                pArg1->n0C = nLocal11;
                unsigned long long nLocal12 = (long long)nLocal11 << 1;
                if ((((Object_1434995A0_2*)((char*)pLocal10 + nLocal12))->n00 & 0xFFFFFC00) == 0xDC00 && pArg1->n0C > pArg1->n10 && (((unsigned short*)pArg1->p18)[pArg1->n0C - 1] & 0xFFFFFC00) == 0xD800)
                {
                    --pArg1->n0C;
                }
                --nLocal9;
            }
        }
    }
    }
    return pArg1->n0C;
}
