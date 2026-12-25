// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434A4560;
struct Object_1434A0900;
struct Object_1434A0900_1;
struct Object_1434A0900_2;
struct Object_1434A0900_3;
struct Object_1434A0900_4;
struct Object_1434A0900
{
    int n00;                            // 0x00
};
struct Object_1434A0900_1
{
    char _unk0x00[0x8];
    Object_1434A0900_2* p08;            // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_1434A0900_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1434A0900_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1434A0900_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

char sub_000000014349F110(int);   // 0x000000014349F110
void* sub_00000001434A4560(Object_1434A4560*, void*, void*, void*, void*, int);   // 0x00000001434A4560
void sub_00000001434A45E0(void*);   // 0x00000001434A45E0

// 0x00000001434A0900
void* sub_00000001434A0900(Object_1434A0900_1* pArg1, void* pArg2, Object_1434A0900* pArg3)
{
    if (sub_000000014349F110(pArg3->n00))
    {
        sub_00000001434A45E0(pArg2);
        return pArg2;
    }
    Object_1434A0900_3* pLocal1 = 0;
    Object_1434A0900_4* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    unsigned int nLocal5 = pArg1->n10 & 0xFFFFFFF;
    int nLocal6 = 0;
    switch (pArg1->n10 >> 28)
    {
    case 2:
    {
        if (nLocal5)
        {
            pLocal1 = (Object_1434A0900_3*)((int*)pArg1->p08->p08 + nLocal5);
            int nLocal7 = pLocal1->n00;
            pLocal1 = (Object_1434A0900_3*)(&pLocal1->n02);
            nLocal6 = nLocal7;
            pLocal4 = (short*)((short*)pLocal1 + nLocal6) + (~nLocal6 & 1);
        }
        break;
    }
    case 5:
    {
        pLocal1 = (Object_1434A0900_3*)((short*)pArg1->p08->p10 + nLocal5);
        int nLocal8 = pLocal1->n00;
        pLocal1 = (Object_1434A0900_3*)(&pLocal1->n02);
        nLocal6 = nLocal8;
        pLocal3 = (short*)pLocal1 + nLocal6;
        break;
    }
    case 4:
    {
        if (nLocal5)
        {
            pLocal2 = (Object_1434A0900_4*)((int*)pArg1->p08->p08 + nLocal5);
            int nLocal9 = pLocal2->n00;
            pLocal2 = (Object_1434A0900_4*)(&pLocal2->n04);
            nLocal6 = nLocal9;
            pLocal4 = (int*)pLocal2 + nLocal6;
        }
        break;
    }
    default:
        pArg3->n00 = 17;
        sub_00000001434A45E0(pArg2);
        return pArg2;
    }
    sub_00000001434A4560((Object_1434A4560*)pArg2, pLocal1, pLocal2, pLocal3, pLocal4, nLocal6);
    return pArg2;
}
