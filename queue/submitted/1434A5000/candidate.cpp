// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5F00;
struct Object_1434A5FC0;
struct Object_1434A5000;
struct Object_1434A5000_1;
struct Object_1434A5000
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1434A5000_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001434A5D30(void*);   // 0x00000001434A5D30
void* sub_00000001434A5E20(void*);   // 0x00000001434A5E20
void* sub_00000001434A5F00(Object_1434A5F00*);   // 0x00000001434A5F00
// iblis: differs the result is used here
void sub_00000001434A5FC0(Object_1434A5FC0*);   // 0x00000001434A5FC0
int sub_00000001434A5FE0(int);   // 0x00000001434A5FE0

// 0x00000001434A5000
int sub_00000001434A5000(Object_1434A5000_1* pArg1, Object_1434A5000* pArg2, int nArg3, int nArg4)
{
    if (!nArg3)
    {
        int nLocal2 = pArg2->n00;
        pArg2 = (Object_1434A5000*)(&pArg2->n02);
        nArg3 = nLocal2;
    }
    ++nArg3;
    while (nArg3 > 5)
    {
        int nLocal3 = nArg4;
        int nLocal4 = pArg2->n00;
        pArg2 = (Object_1434A5000*)(&pArg2->n02);
        if (nLocal3 < nLocal4)
        {
            nArg3 >>= 1;
            pArg2 = (Object_1434A5000*)sub_00000001434A5D30(pArg2);
        }
        else
        {
            nArg3 -= nArg3 >> 1;
            pArg2 = (Object_1434A5000*)sub_00000001434A5E20(pArg2);
        }
    }
    do
    {
        int nLocal5 = nArg4;
        int nLocal6 = pArg2->n00;
        pArg2 = (Object_1434A5000*)(&pArg2->n02);
        if (nLocal5 == nLocal6)
        {
            int nLocal7 = pArg2->n00;
            int nLocal1;
            if (nLocal7 & 0x8000)
            {
                nLocal1 = 2;
            }
            else
            {
                pArg2 = (Object_1434A5000*)(&pArg2->n02);
                int nLocal8;
                if (nLocal7 < 0x4000)
                {
                    nLocal8 = nLocal7;
                }
                else
                {
                    if (nLocal7 < 0x7FFF)
                    {
                        int nLocal9 = nLocal7 - 0x4000 << 16 | pArg2->n00;
                        pArg2 = (Object_1434A5000*)(&pArg2->n02);
                        nLocal8 = nLocal9;
                    }
                    else
                    {
                        nLocal8 = ((unsigned short*)pArg2)[0] << 16 | ((unsigned short*)pArg2)[1];
                        pArg2 = (Object_1434A5000*)(&pArg2->n04);
                    }
                }
                pArg2 = (Object_1434A5000*)((short*)pArg2 + nLocal8);
                nLocal7 = pArg2->n00;
                nLocal1 = nLocal7 >= 64 ? sub_00000001434A5FE0(nLocal7) : 1;
            }
            pArg1->p10 = pArg2;
            return nLocal1;
        }
        --nArg3;
        pArg2 = (Object_1434A5000*)sub_00000001434A5F00((Object_1434A5F00*)pArg2);
    } while (nArg3 > 1);
    int nLocal10 = nArg4;
    int nLocal11 = pArg2->n00;
    pArg2 = (Object_1434A5000*)(&pArg2->n02);
    if (nLocal10 == nLocal11)
    {
        pArg1->p10 = pArg2;
        int nLocal12 = pArg2->n00;
        return nLocal12 >= 64 ? sub_00000001434A5FE0(nLocal12) : 1;
    }
    else
    {
        sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
        return 0;
    }
}
