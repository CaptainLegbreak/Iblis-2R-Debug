// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434B1410;
struct Object_1434B1950;
struct Object_1434B0910;
struct Object_1434B0910_1;
struct Object_1434B0910_2;
struct Object_1434B0910_3;
struct Object_1434B0910_4;
struct Object_1434B0910_5;
struct Object_1434B0910
{
    int n00;                            // 0x00
};
struct Object_1434B0910_1
{
    char _unk0x00[0x22000];
    void* p22000;                       // 0x22000
    char _unk0x22008[0x4];
    int n2200C;                         // 0x2200C
    char _unk0x22010[0x4];
    int n22014;                         // 0x22014
    char _unk0x22018[0x2];
    char n2201A;                        // 0x2201A
    char n2201B;                        // 0x2201B
};
struct Object_1434B0910_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1434B0910_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1434B0910_4
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1434B0910_5
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void sub_00000001434B1050(void*, void*, void*);   // 0x00000001434B1050
void sub_00000001434B1570(Object_1434B1410*, char, int*);   // 0x00000001434B1570
int sub_00000001434B1950(Object_1434B1950*, int, int);   // 0x00000001434B1950
char sub_00000001434B23D0(int);   // 0x00000001434B23D0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001434B0910
int sub_00000001434B0910(Object_1434B0910_1* pArg1, void* pArg2, int nArg3, void* pArg4, char nArg5, Object_1434B0910* pArg6)
{
    Object_1434B0910_2* pLocal2 = 0;
    if (!pArg6 || sub_00000001434B23D0(pArg6->n00))
    {
        return 0;
    }
    if (!pArg1 || nArg3 < 0 || (nArg3 > 0 && !pArg2))
    {
        pArg6->n00 = 1;
        return 0;
    }
    if (!pArg4)
    {
        pArg4 = (void*)sub_00000001434B1950;
    }
    pLocal2 = (Object_1434B0910_2*)pArg2;
    if (!pArg1->n2201B)
    {
        sub_00000001434B1570((Object_1434B1410*)pArg1, 0, (int*)pArg6);
        sub_00000001434B1050(pArg1, pArg4, pArg6);
        sub_00000001434B1570((Object_1434B1410*)pArg1, 1, (int*)pArg6);
        pArg1->n2201B = 1;
        if (sub_00000001434B23D0(pArg6->n00))
        {
            return 0;
        }
    }
    if ((nArg5 ? pArg1->n22014 + pArg1->n2200C : pArg1->n22014) >= 0x40000)
    {
        pArg6->n00 = 8;
    }
    int nLocal1 = (int)((long long)(pArg1->n2200C << 1) + 16);
    if (nArg5)
    {
        nLocal1 += pArg1->n22014 * 2;
    }
    else
    {
        nLocal1 += pArg1->n22014 * 4;
    }
    if (nLocal1 > nArg3)
    {
        return nLocal1;
    }
    Object_1434B0910_3* pLocal3 = (Object_1434B0910_3*)pLocal2;
    pLocal2 = (Object_1434B0910_2*)(&pLocal2->n10);
    pLocal3->n00 = 0x54726965;
    pLocal3->n04 = 37;
    if (!nArg5)
    {
        pLocal3->n04 |= 256;
    }
    if (pArg1->n2201A)
    {
        pLocal3->n04 |= 512;
    }
    pLocal3->n08 = pArg1->n2200C;
    pLocal3->n0C = pArg1->n22014;
    Object_1434B0910_4* pLocal4;
    Object_1434B0910_5* pLocal5;
    int nLocal6;
    if (nArg5)
    {
        pLocal4 = (Object_1434B0910_4*)pArg1;
        pLocal5 = (Object_1434B0910_5*)pLocal2;
        nLocal6 = pArg1->n2200C;
        for (; nLocal6 > 0; --nLocal6)
        {
            unsigned int nLocal7 = pLocal4->n00 + pArg1->n2200C;
            pLocal4 = (Object_1434B0910_4*)(&pLocal4->n04);
            pLocal5->n00 = (unsigned short)(nLocal7 >> 2);
            pLocal5 = (Object_1434B0910_5*)(&pLocal5->n02);
        }
        pLocal4 = (Object_1434B0910_4*)pArg1->p22000;
        nLocal6 = pArg1->n22014;
        for (; nLocal6 > 0; --nLocal6)
        {
            unsigned short nLocal8 = *(unsigned short*)((char*)pLocal4 + 0);
            pLocal4 = (Object_1434B0910_4*)(&pLocal4->n04);
            pLocal5->n00 = nLocal8;
            pLocal5 = (Object_1434B0910_5*)(&pLocal5->n02);
        }
    }
    else
    {
        pLocal4 = (Object_1434B0910_4*)pArg1;
        pLocal5 = (Object_1434B0910_5*)pLocal2;
        nLocal6 = pArg1->n2200C;
        for (; nLocal6 > 0; --nLocal6)
        {
            unsigned int nLocal9 = pLocal4->n00;
            pLocal4 = (Object_1434B0910_4*)(&pLocal4->n04);
            pLocal5->n00 = (unsigned short)(nLocal9 >> 2);
            pLocal5 = (Object_1434B0910_5*)(&pLocal5->n02);
        }
        sub_000000014533D970(pArg1->p22000, (void*)1);
        memcpy(pLocal5, pArg1->p22000, (long long)pArg1->n22014 << 2);
    }
    return nLocal1;
}
