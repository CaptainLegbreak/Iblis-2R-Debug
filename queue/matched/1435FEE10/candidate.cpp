// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436370F0;
struct Object_1435FEE10;
struct Object_1435FEE10_1;
struct Object_1435FEE10_2;
struct Object_1435FEE10_3;
struct Object_1435FEE10_4;
struct Object_1435FEE10_5;
struct Object_1435FEE10
{
    void* p00;                          // 0x00
};
struct Object_1435FEE10_1
{
    void* p00;                          // 0x00
};
struct Object_1435FEE10_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x24];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x77];
    unsigned int nA8;                   // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                          // 0xB0
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
};
struct Object_1435FEE10_3
{
    long long _unk0x00[10];
};
struct Object_1435FEE10_4
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_1435FEE10_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
void* sub_00000001436006A0(void*, int, void*, void*);   // 0x00000001436006A0
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
void* sub_0000000143603B20(void*);   // 0x0000000143603B20
int sub_0000000143603DE0(void*, void*, void*, int, void*, void*, void*, void*, void*, int);   // 0x0000000143603DE0
void* sub_00000001436370F0(Object_1436370F0*, void*, void*, int, void*, void*, unsigned char, void*, void*, void*);   // 0x00000001436370F0

// 0x00000001435FEE10
int sub_00000001435FEE10(Object_1435FEE10_2* pArg1, void* pArg2, void* pArg3, Object_1435FEE10_5* pArg4, void* pArg5, Object_1435FEE10* pArg6, void* pArg7, void* pArg8, unsigned int nArg9, int nArg10)
{
    Object_1435FEE10_1 tLocal1 = {};
    pArg6->p00 = tLocal1.p00;
    if (!sub_00000001435FE5B0(pArg1))
    {
        return 6;
    }
    if (pArg1->n08)
    {
        return 5;
    }
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->nB8);
    void* pLocal3 = &pArg1->nC0;
    if (!sub_00000001435F8900(pLocal3, &pArg2))
    {
        int nLocal4 = 3;
        ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return nLocal4;
    }
    ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    if (nArg9 >= pArg1->nA8)
    {
        return 10;
    }
    Object_1435FEE10_4* pLocal5 = (Object_1435FEE10_4*)((Object_1435FEE10_3*)pArg1->pB0 + nArg9);
    if (!pArg5 || pArg2 > (void*)pLocal5->n08 || pArg3 > (void*)pLocal5->n10)
    {
        return 10;
    }
    if (!pArg4->n08)
    {
        return 0;
    }
    void* pLocal6 = sub_00000001436006A0(pArg1, nArg9, pArg2, pArg3);
    void* pLocal7 = &pArg1->n30;
    void* pLocal8 = sub_0000000143603B20(&pArg1->nF0);
    void* pLocal9 = pArg2;
    void* pLocal10;
    sub_00000001436370F0((Object_1436370F0*)pLocal7, &pLocal10, pLocal6, nArg9, pLocal9, pArg3, 2, pLocal8, 0, 0);
    if (!sub_0000000143602150(&pLocal10))
    {
        int nLocal11 = 8;
        sub_0000000143601FC0(&pLocal10);
        return nLocal11;
    }
    void* pLocal12 = sub_0000000143602E60(0);
    void* pLocal13 = &pArg1->nF0;
    int nLocal14 = pArg4->n08;
    void* pLocal15 = pArg4->p00;
    void* pLocal17;
    void* pLocal16 = &pLocal17;
    void* pLocal18 = sub_0000000143601960(pLocal16, &pLocal10);
    int nLocal19 = sub_0000000143603DE0(pLocal13, pLocal18, pLocal15, nLocal14, pArg5, &pLocal12, pArg6, pArg7, pArg8, nArg10);
    int nLocal20 = nLocal19;
    sub_0000000143601FC0(&pLocal10);
    return nLocal20;
}
