// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145349D10;
struct Object_145349D10_1;
struct Object_14534A220;
struct Object_14349A8A0;
struct Object_14349A8A0_1;
struct Object_14349A8A0_2;
struct Object_14349A8A0_3;
struct Object_14349A8A0_4;
struct Object_14349A8A0_5;
struct Object_14349A8A0
{
    int n00;                            // 0x00
};
struct Object_14349A8A0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14349A8A0_2
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    unsigned char a0C[1];
};
struct Object_14349A8A0_3
{
    int n00;                            // 0x00
    unsigned char a04[4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_14349A8A0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_14349A8A0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

char sub_000000014349C000(int);   // 0x000000014349C000
int sub_00000001434B2430(void*, void*, int, void*, void*);   // 0x00000001434B2430
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000145349D10(Object_145349D10*, Object_145349D10_1*, int, Object_145349D10_1*, int*);   // 0x0000000145349D10
void sub_000000014534A220(Object_14534A220*, void*, ...);   // 0x000000014534A220

// 0x000000014349A8A0
int sub_000000014349A8A0(Object_14349A8A0_4* pArg1, Object_14349A8A0_1* pArg2, int nArg3, void* pArg4, Object_14349A8A0* pArg5)
{
    if (!pArg5 || sub_000000014349C000(pArg5->n00))
    {
        return 0;
    }
    if (!pArg1 || !pArg2 || nArg3 < -1 || (nArg3 > 0 && !pArg4))
    {
        pArg5->n00 = 1;
        return 0;
    }
    Object_14349A8A0_2* pLocal2 = (Object_14349A8A0_2*)(&pArg2->n04);
    if (pLocal2->a08[0] != 66 || pLocal2->a08[1] != 114 || pLocal2->a08[2] != 107 || pLocal2->a08[3] != 32 || pLocal2->a0C[0] != 3)
    {
        sub_000000014534A220((Object_14534A220*)pArg1, (void*)"ubrk_swap(): data format %02x.%02x.%02x.%02x (format version %02x) is not recognized\n", (unsigned char)pLocal2->a08[0], (unsigned char)pLocal2->a08[1], (unsigned char)pLocal2->a08[2], (unsigned char)pLocal2->a08[3], pLocal2->a0C[0]);
        pArg5->n00 = 16;
        return 0;
    }
    int nLocal3 = sub_0000000145349D10((Object_145349D10*)pArg1, (Object_145349D10_1*)pArg2, nArg3, (Object_145349D10_1*)pArg4, (int*)pArg5);
    void* pLocal4 = &((char*)pArg2)[nLocal3];
    Object_14349A8A0_3* pLocal5 = (Object_14349A8A0_3*)pLocal4;
    if (((int (*)(int))pArg1->p10)(pLocal5->n00) != 0xB1A0 || pLocal5->a04[0] != 3 || (unsigned long long)(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n08) < 96)
    {
        sub_000000014534A220((Object_14534A220*)pArg1, (void*)"ubrk_swap(): RBBI Data header is invalid.\n");
        pArg5->n00 = 16;
        return 0;
    }
    int nLocal6 = ((int (*)(int))pArg1->p10)(pLocal5->n08);
    int nLocal1 = nLocal3 + nLocal6;
    if (nArg3 < 0)
    {
        return nLocal1;
    }
    if (nArg3 < nLocal1)
    {
        sub_000000014534A220((Object_14534A220*)pArg1, (void*)"ubrk_swap(): too few bytes (%d after ICU Data header) for break data.\n", nLocal6);
        pArg5->n00 = 8;
        return 0;
    }
    void* pLocal7 = &((char*)pArg4)[nLocal3];
    Object_14349A8A0_5* pLocal8 = (Object_14349A8A0_5*)pLocal7;
    if (pLocal4 != pLocal7)
    {
        memset(pLocal7, 0, (long long)nLocal6);
    }
    int nLocal9 = 16;
    int nLocal10 = ((int (*)(int))pArg1->p10)(pLocal5->n10);
    int nLocal11 = ((int (*)(int))pArg1->p10)(pLocal5->n14);
    if (nLocal11 > 0)
    {
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &((char*)pLocal4)[nLocal10], nLocal9, &((char*)pLocal7)[nLocal10], pArg5);
        ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, (char*)(&((char*)pLocal4)[nLocal10]) + nLocal9, nLocal11 - nLocal9, (char*)(&((char*)pLocal7)[nLocal10]) + nLocal9, pArg5);
    }
    nLocal10 = ((int (*)(int))pArg1->p10)(pLocal5->n18);
    nLocal11 = ((int (*)(int))pArg1->p10)(pLocal5->n1C);
    if (nLocal11 > 0)
    {
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &((char*)pLocal4)[nLocal10], nLocal9, &((char*)pLocal7)[nLocal10], pArg5);
        ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, (char*)(&((char*)pLocal4)[nLocal10]) + nLocal9, nLocal11 - nLocal9, (char*)(&((char*)pLocal7)[nLocal10]) + nLocal9, pArg5);
    }
    nLocal10 = ((int (*)(int))pArg1->p10)(pLocal5->n20);
    nLocal11 = ((int (*)(int))pArg1->p10)(pLocal5->n24);
    if (nLocal11 > 0)
    {
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &((char*)pLocal4)[nLocal10], nLocal9, &((char*)pLocal7)[nLocal10], pArg5);
        ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, (char*)(&((char*)pLocal4)[nLocal10]) + nLocal9, nLocal11 - nLocal9, (char*)(&((char*)pLocal7)[nLocal10]) + nLocal9, pArg5);
    }
    nLocal10 = ((int (*)(int))pArg1->p10)(pLocal5->n28);
    nLocal11 = ((int (*)(int))pArg1->p10)(pLocal5->n2C);
    if (nLocal11 > 0)
    {
        ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &((char*)pLocal4)[nLocal10], nLocal9, &((char*)pLocal7)[nLocal10], pArg5);
        ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, (char*)(&((char*)pLocal4)[nLocal10]) + nLocal9, nLocal11 - nLocal9, (char*)(&((char*)pLocal7)[nLocal10]) + nLocal9, pArg5);
    }
    sub_00000001434B2430(pArg1, &((char*)pLocal4)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n30)], ((int (*)(int))pArg1->p10)(pLocal5->n34), &((char*)pLocal7)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n30)], pArg5);
    ((void (*)(void*, void*, int, void*, void*))pArg1->p30)(pArg1, &((char*)pLocal4)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n38)], ((int (*)(int))pArg1->p10)(pLocal5->n3C), &((char*)pLocal7)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n38)], pArg5);
    ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &((char*)pLocal4)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n40)], ((int (*)(int))pArg1->p10)(pLocal5->n44), &((char*)pLocal7)[(unsigned int)((int (*)(int))pArg1->p10)(pLocal5->n40)], pArg5);
    ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, pLocal4, 96, pLocal7, pArg5);
    ((void (*)(void*, void*, int, void*, void*))pArg1->p38)(pArg1, &pLocal8->n04, 4, &pLocal8->n04, pArg5);
    return nLocal1;
}
