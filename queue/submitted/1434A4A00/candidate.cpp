// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5FC0;
struct Object_1434A4A00;
struct Object_1434A4A00_1;
struct Object_1434A4A00_2;
struct Object_1434A4A00
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1434A4A00_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1434A4A00_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

int sub_00000001434A4770(void*);   // 0x00000001434A4770
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001434A5000(void*, void*, int, int);   // 0x00000001434A5000
void* sub_00000001434A5EA0(void*, int);   // 0x00000001434A5EA0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001434A5FC0(Object_1434A5FC0*);   // 0x00000001434A5FC0
int sub_00000001434A5FE0(int);   // 0x00000001434A5FE0

// 0x00000001434A4A00
int sub_00000001434A4A00(Object_1434A4A00_1* pArg1, Object_1434A4A00* pArg2, int nArg3)
{
    if (nArg3 < 0 ? !pArg2->n00 : !nArg3)
    {
        return sub_00000001434A4770(pArg1);
    }
    Object_1434A4A00_2* pLocal4 = (Object_1434A4A00_2*)pArg1->p10;
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = pArg1->n18;
    for (;;)
    {
        int nLocal7;
        if (nArg3 < 0)
        {
            for (;;)
            {
                int nLocal6 = pArg2->n00;
                pArg2 = (Object_1434A4A00*)(&pArg2->n02);
                nLocal7 = nLocal6;
                if (!nLocal7)
                {
                    pArg1->n18 = nLocal5;
                    pArg1->p10 = pLocal4;
                    int nLocal8;
                    int nLocal1;
                    if (nLocal5 < 0 && (nLocal8 = pLocal4->n00, nLocal8 >= 64))
                    {
                        nLocal1 = sub_00000001434A5FE0(nLocal8);
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                    return nLocal1;
                }
                if (nLocal5 < 0)
                {
                    pArg1->n18 = nLocal5;
                    break;
                }
                if (nLocal7 != pLocal4->n00)
                {
                    sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
                    return 0;
                }
                pLocal4 = (Object_1434A4A00_2*)(&pLocal4->n02);
                --nLocal5;
            }
        }
        else
        {
            for (;;)
            {
                if (!nArg3)
                {
                    pArg1->n18 = nLocal5;
                    pArg1->p10 = pLocal4;
                    int nLocal9;
                    int nLocal2;
                    if (nLocal5 < 0 && (nLocal9 = pLocal4->n00, nLocal9 >= 64))
                    {
                        nLocal2 = sub_00000001434A5FE0(nLocal9);
                    }
                    else
                    {
                        nLocal2 = 1;
                    }
                    return nLocal2;
                }
                int nLocal10 = pArg2->n00;
                pArg2 = (Object_1434A4A00*)(&pArg2->n02);
                nLocal7 = nLocal10;
                --nArg3;
                if (nLocal5 < 0)
                {
                    pArg1->n18 = nLocal5;
                    break;
                }
                if (nLocal7 != pLocal4->n00)
                {
                    sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
                    return 0;
                }
                pLocal4 = (Object_1434A4A00_2*)(&pLocal4->n02);
                --nLocal5;
            }
        }
        int nLocal11 = pLocal4->n00;
        pLocal4 = (Object_1434A4A00_2*)(&pLocal4->n02);
        int nLocal12 = nLocal11;
        for (;;)
        {
            if (nLocal12 < 48)
            {
                int nLocal3 = sub_00000001434A5000(pArg1, pLocal4, nLocal12, nLocal7);
                if (!nLocal3)
                {
                    return 0;
                }
                if (nArg3 < 0)
                {
                    int nLocal13 = pArg2->n00;
                    pArg2 = (Object_1434A4A00*)(&pArg2->n02);
                    nLocal7 = nLocal13;
                    if (!nLocal7)
                    {
                        return nLocal3;
                    }
                }
                else
                {
                    if (!nArg3)
                    {
                        return nLocal3;
                    }
                    int nLocal14 = pArg2->n00;
                    pArg2 = (Object_1434A4A00*)(&pArg2->n02);
                    nLocal7 = nLocal14;
                    --nArg3;
                }
                if (nLocal3 == 2)
                {
                    sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
                    return 0;
                }
                pLocal4 = (Object_1434A4A00_2*)pArg1->p10;
                int nLocal15 = pLocal4->n00;
                pLocal4 = (Object_1434A4A00_2*)(&pLocal4->n02);
                nLocal12 = nLocal15;
            }
            else
            {
                if (nLocal12 < 64)
                {
                    nLocal5 = nLocal12 - 48;
                    if (nLocal7 != pLocal4->n00)
                    {
                        sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
                        return 0;
                    }
                    pLocal4 = (Object_1434A4A00_2*)(&pLocal4->n02);
                    --nLocal5;
                    break;
                }
                else
                {
                    if (nLocal12 & 0x8000)
                    {
                        sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
                        return 0;
                    }
                    else
                    {
                        pLocal4 = (Object_1434A4A00_2*)sub_00000001434A5EA0(pLocal4, nLocal12);
                        nLocal12 &= 63;
                    }
                }
            }
        }
    }
}
