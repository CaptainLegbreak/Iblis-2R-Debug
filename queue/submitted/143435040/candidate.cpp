// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143435040;
struct Object_143435040_1;
struct Object_143435040_2;
struct Object_143435040_3;
struct Object_143435040_4;
struct Object_143435040
{
    int n00;                            // 0x00
};
struct Object_143435040_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
};
struct Object_143435040_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned char n10;                  // 0x10
};
struct Object_143435040_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143435040_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

char sub_00000001434378F0(int);   // 0x00000001434378F0
extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143435040
void* sub_0000000143435040(int nArg1, int nArg2, int nArg3, Object_143435040* pArg4)
{
    if (sub_00000001434378F0(pArg4->n00))
    {
        return 0;
    }
    if (nArg1 < 0 || nArg1 >= 2)
    {
        pArg4->n00 = 1;
        return 0;
    }
    int nLocal2 = 0x840;
    int nLocal3 = 196;
    int nLocal4 = nLocal2 * 2 + 16;
    if (!nArg1)
    {
        nLocal4 += nLocal3 * 2;
    }
    else
    {
        nLocal4 += nLocal3 * 4;
    }
    Object_143435040_1* pLocal1 = (Object_143435040_1*)sub_000000014533DA20((void*)80);
    if (!pLocal1)
    {
        pArg4->n00 = 7;
        return 0;
    }
    memset(pLocal1, 0, 80);
    pLocal1->p38 = sub_000000014533DA20((void*)(long long)nLocal4);
    if (!pLocal1->p38)
    {
        sub_000000014533DB30(pLocal1);
        pArg4->n00 = 7;
        return 0;
    }
    pLocal1->n40 = nLocal4;
    pLocal1->n44 = 1;
    int nLocal5;
    if (!nArg1)
    {
        nLocal5 = nLocal2;
    }
    else
    {
        nLocal5 = 0;
    }
    pLocal1->n18 = nLocal2;
    pLocal1->n1C = nLocal3;
    pLocal1->n20 = 0;
    pLocal1->n22 = *(unsigned short*)((char*)&nLocal5 + 0);
    pLocal1->n24 = nArg2;
    pLocal1->n28 = nArg3;
    pLocal1->n2C = 0;
    pLocal1->n30 = nLocal5 + 192;
    Object_143435040_2* pLocal6 = (Object_143435040_2*)pLocal1->p38;
    pLocal6->n00 = 0x54726932;
    pLocal6->n04 = *(unsigned short*)&nArg1;
    pLocal6->n06 = *(unsigned short*)((char*)&nLocal2 + 0);
    pLocal6->n08 = (unsigned short)(nLocal3 >> 2);
    pLocal6->n0A = 0;
    pLocal6->n0C = *(unsigned short*)((char*)&nLocal5 + 0);
    pLocal6->n0E = 0;
    Object_143435040_3* pLocal7 = (Object_143435040_3*)(&pLocal6->n10);
    pLocal1->p00 = pLocal7;
    int nLocal8 = 0;
    for (; nLocal8 < 0x820; ++nLocal8)
    {
        pLocal7->n00 = (unsigned short)(nLocal5 >> 2);
        pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
    }
    nLocal8 = 0;
    for (; nLocal8 < 2; ++nLocal8)
    {
        pLocal7->n00 = (unsigned short)(nLocal5 + 128);
        pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
    }
    for (; nLocal8 < 32; ++nLocal8)
    {
        pLocal7->n00 = *(unsigned short*)((char*)&nLocal5 + 0);
        pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
    }
    switch (nArg1)
    {
    case 0:
    {
        pLocal1->p08 = pLocal7;
        pLocal1->p10 = 0;
        nLocal8 = 0;
        for (; nLocal8 < 128; ++nLocal8)
        {
            pLocal7->n00 = *(unsigned short*)&nArg2;
            pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
        }
        for (; nLocal8 < 192; ++nLocal8)
        {
            pLocal7->n00 = *(unsigned short*)&nArg3;
            pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
        }
        nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            pLocal7->n00 = *(unsigned short*)&nArg2;
            pLocal7 = (Object_143435040_3*)(&pLocal7->n02);
        }
        break;
    }
    case 1:
    {
        Object_143435040_4* pLocal9 = (Object_143435040_4*)pLocal7;
        pLocal1->p08 = 0;
        pLocal1->p10 = pLocal9;
        nLocal8 = 0;
        for (; nLocal8 < 128; ++nLocal8)
        {
            pLocal9->n00 = nArg2;
            pLocal9 = (Object_143435040_4*)(&pLocal9->n04);
        }
        for (; nLocal8 < 192; ++nLocal8)
        {
            pLocal9->n00 = nArg3;
            pLocal9 = (Object_143435040_4*)(&pLocal9->n04);
        }
        nLocal8 = 0;
        for (; nLocal8 < 4; ++nLocal8)
        {
            pLocal9->n00 = nArg2;
            pLocal9 = (Object_143435040_4*)(&pLocal9->n04);
        }
        break;
    }
    default:
        pArg4->n00 = 1;
        return 0;
    }
    return pLocal1;
}
