// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B0E20;
struct Object_1434B05B0;
struct Object_1434B05B0_1;
struct Object_1434B05B0
{
    char _unk0x00[0x22000];
    void* p22000;                       // 0x22000
    char _unk0x22008[0x13];
    char n2201B;                        // 0x2201B
};
struct Object_1434B05B0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001434B0E20(Object_1434B0E20*, int);   // 0x00000001434B0E20
void sub_00000001434B0F00(void*, int, int, int, int, unsigned char);   // 0x00000001434B0F00

// 0x00000001434B05B0
bool sub_00000001434B05B0(Object_1434B05B0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (!pArg1 || pArg1->n2201B || (unsigned int)nArg2 > 0x10FFFF || (unsigned int)nArg3 > 0x110000 || nArg2 > nArg3)
    {
        return false;
    }
    if (nArg2 == nArg3)
    {
        return true;
    }
    int nLocal1 = ((int*)pArg1->p22000)[0];
    int nLocal2;
    if (nArg2 & 31)
    {
        nLocal2 = sub_00000001434B0E20((Object_1434B0E20*)pArg1, nArg2);
        if (nLocal2 < 0)
        {
            return false;
        }
        int nLocal3 = nArg2 + 32 & 0xFFFFFFE0;
        if (nLocal3 <= nArg3)
        {
            sub_00000001434B0F00((int*)pArg1->p22000 + nLocal2, nArg2 & 31, 32, nArg4, nLocal1, nArg5);
            nArg2 = nLocal3;
        }
        else
        {
            sub_00000001434B0F00(&((Object_1434B05B0_1*)((int*)pArg1->p22000 + nLocal2))->n00, nArg2 & 31, nArg3 & 31, nArg4, nLocal1, nArg5);
            return true;
        }
    }
    int nLocal4 = nArg3 & 31;
    nArg3 &= 0xFFFFFFE0;
    int nLocal5;
    if (nArg4 == nLocal1)
    {
        nLocal5 = 0;
    }
    else
    {
        nLocal5 = -1;
    }
    while (nArg2 < nArg3)
    {
        nLocal2 = ((int*)pArg1)[nArg2 >> 5];
        if (nLocal2 > 0)
        {
            sub_00000001434B0F00((int*)pArg1->p22000 + nLocal2, 0, 32, nArg4, nLocal1, nArg5);
        }
        else
        {
            if (((int*)pArg1->p22000)[-nLocal2] != nArg4 && (!nLocal2 || (char)nArg5))
            {
                if (nLocal5 >= 0)
                {
                    ((int*)pArg1)[nArg2 >> 5] = -nLocal5;
                }
                else
                {
                    nLocal5 = sub_00000001434B0E20((Object_1434B0E20*)pArg1, nArg2);
                    if (nLocal5 < 0)
                    {
                        return false;
                    }
                    ((int*)pArg1)[nArg2 >> 5] = -nLocal5;
                    sub_00000001434B0F00((int*)pArg1->p22000 + nLocal5, 0, 32, nArg4, nLocal1, 1);
                }
            }
        }
        nArg2 += 32;
    }
    if (nLocal4 > 0)
    {
        nLocal2 = sub_00000001434B0E20((Object_1434B0E20*)pArg1, nArg2);
        if (nLocal2 < 0)
        {
            return false;
        }
        sub_00000001434B0F00((int*)pArg1->p22000 + nLocal2, 0, nLocal4, nArg4, nLocal1, nArg5);
    }
    return true;
}
