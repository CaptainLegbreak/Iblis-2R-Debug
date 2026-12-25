// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5FC0;
struct Object_1434A52F0;
struct Object_1434A52F0_1;
struct Object_1434A52F0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1434A52F0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

int sub_00000001434A5000(void*, void*, int, int);   // 0x00000001434A5000
void* sub_00000001434A5EA0(void*, int);   // 0x00000001434A5EA0
void sub_00000001434A5FC0(Object_1434A5FC0*);   // 0x00000001434A5FC0
int sub_00000001434A5FE0(int);   // 0x00000001434A5FE0

// 0x00000001434A52F0
int sub_00000001434A52F0(Object_1434A52F0_1* pArg1, Object_1434A52F0* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n00;
    pArg2 = (Object_1434A52F0*)(&pArg2->n02);
    int nLocal2 = nLocal1;
    for (;;)
    {
        if (nLocal2 < 48)
        {
            return sub_00000001434A5000(pArg1, pArg2, nLocal2, nArg3);
        }
        else
        {
            if (nLocal2 < 64)
            {
                int nLocal3 = nLocal2 - 48;
                int nLocal4 = nArg3;
                int nLocal5 = pArg2->n00;
                pArg2 = (Object_1434A52F0*)(&pArg2->n02);
                if (nLocal4 == nLocal5)
                {
                    --nLocal3;
                    pArg1->n18 = nLocal3;
                    pArg1->p10 = pArg2;
                    int nLocal6;
                    if (nLocal3 < 0 && (nLocal2 = pArg2->n00, nLocal2 >= 64))
                    {
                        nLocal6 = sub_00000001434A5FE0(nLocal2);
                    }
                    else
                    {
                        nLocal6 = 1;
                    }
                    return nLocal6;
                }
                else
                {
                    break;
                }
            }
            else
            {
                if (nLocal2 & 0x8000)
                {
                    break;
                }
                else
                {
                    pArg2 = (Object_1434A52F0*)sub_00000001434A5EA0(pArg2, nLocal2);
                    nLocal2 &= 63;
                }
            }
        }
    }
    sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
    return 0;
}
