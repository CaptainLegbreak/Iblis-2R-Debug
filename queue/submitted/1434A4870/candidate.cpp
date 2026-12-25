// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A5FC0;
struct Object_1434A4870;
struct Object_1434A4870_1;
struct Object_1434A4870
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1434A4870_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

int sub_00000001434A52F0(void*, void*, int);   // 0x00000001434A52F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001434A5FC0(Object_1434A5FC0*);   // 0x00000001434A5FC0
int sub_00000001434A5FE0(int);   // 0x00000001434A5FE0

// 0x00000001434A4870
int sub_00000001434A4870(Object_1434A4870* pArg1, int nArg2)
{
    Object_1434A4870_1* pLocal1 = (Object_1434A4870_1*)pArg1->p10;
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = pArg1->n18;
    if (nLocal2 >= 0)
    {
        int nLocal3 = nArg2;
        int nLocal4 = pLocal1->n00;
        pLocal1 = (Object_1434A4870_1*)(&pLocal1->n02);
        if (nLocal3 == nLocal4)
        {
            --nLocal2;
            pArg1->n18 = nLocal2;
            pArg1->p10 = pLocal1;
            int nLocal5;
            int nLocal6;
            if (nLocal2 < 0 && (nLocal5 = pLocal1->n00, nLocal5 >= 64))
            {
                nLocal6 = sub_00000001434A5FE0(nLocal5);
            }
            else
            {
                nLocal6 = 1;
            }
            return nLocal6;
        }
        else
        {
            sub_00000001434A5FC0((Object_1434A5FC0*)pArg1);
            return 0;
        }
    }
    return sub_00000001434A52F0(pArg1, pLocal1, nArg2);
}
