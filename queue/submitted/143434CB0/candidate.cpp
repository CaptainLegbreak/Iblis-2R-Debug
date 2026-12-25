// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143434CB0;
struct Object_143434CB0_1;
struct Object_143434CB0_2;
struct Object_143434CB0_3;
struct Object_143434CB0_4;
struct Object_143434CB0
{
    int n00;                            // 0x00
};
struct Object_143434CB0_1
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
struct Object_143434CB0_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int _unk0x24;
    int _unk0x28;
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[3];
};
struct Object_143434CB0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x6];
    unsigned short n22;                 // 0x22
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0xC];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
};
struct Object_143434CB0_4
{
    int n00;                            // 0x00
};

char sub_00000001434378F0(int);   // 0x00000001434378F0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143434CB0
void* sub_0000000143434CB0(int nArg1, void* pArg2, int nArg3, Object_143434CB0_4* pArg4, Object_143434CB0* pArg5)
{
    if (sub_00000001434378F0(pArg5->n00))
    {
        return 0;
    }
    if (nArg3 <= 0 || (long long)pArg2 & 3 || nArg1 < 0 || nArg1 >= 2)
    {
        pArg5->n00 = 1;
        return 0;
    }
    if (nArg3 < 16)
    {
        pArg5->n00 = 3;
        return 0;
    }
    Object_143434CB0_1* pLocal1 = (Object_143434CB0_1*)pArg2;
    if (pLocal1->n00 != 0x54726932)
    {
        pArg5->n00 = 3;
        return 0;
    }
    if (nArg1 != (pLocal1->n04 & 15))
    {
        pArg5->n00 = 3;
        return 0;
    }
    Object_143434CB0_2 tLocal2;
    memset(&tLocal2, 0, 80);
    tLocal2.n18 = pLocal1->n06;
    tLocal2.n1C = pLocal1->n08 << 2;
    tLocal2.n20 = pLocal1->n0A;
    tLocal2.n22 = pLocal1->n0C;
    tLocal2.n2C = pLocal1->n0E << 11;
    tLocal2.n30 = tLocal2.n1C - 4;
    if (!nArg1)
    {
        tLocal2.n30 += tLocal2.n18;
    }
    int nLocal3 = tLocal2.n18 * 2 + 16;
    if (!nArg1)
    {
        nLocal3 += tLocal2.n1C * 2;
    }
    else
    {
        nLocal3 += tLocal2.n1C * 4;
    }
    if (nArg3 < nLocal3)
    {
        pArg5->n00 = 3;
        return 0;
    }
    Object_143434CB0_3* pLocal4 = (Object_143434CB0_3*)sub_000000014533DA20((void*)80);
    if (!pLocal4)
    {
        pArg5->n00 = 7;
        return 0;
    }
    sub_000000014533D970(&tLocal2, (void*)1);
    memcpy(pLocal4, &tLocal2, 80);
    pLocal4->p38 = pArg2;
    pLocal4->n40 = nLocal3;
    pLocal4->n44 = 0;
    void* pLocal5 = &pLocal1->n10;
    pLocal4->p00 = pLocal5;
    pLocal5 = (short*)pLocal5 + pLocal4->n18;
    switch (nArg1)
    {
    case 0:
        pLocal4->p08 = pLocal5;
        pLocal4->p10 = 0;
        pLocal4->n24 = ((unsigned short*)pLocal4->p00)[pLocal4->n22];
        pLocal4->n28 = ((unsigned short*)pLocal4->p08)[128];
        break;
    case 1:
        pLocal4->p08 = 0;
        pLocal4->p10 = pLocal5;
        pLocal4->n24 = ((int*)pLocal4->p10)[pLocal4->n22];
        pLocal4->n28 = ((int*)pLocal4->p10)[128];
        break;
    default:
        pArg5->n00 = 3;
        return 0;
    }
    if (pArg4)
    {
        pArg4->n00 = nLocal3;
    }
    return pLocal4;
}
