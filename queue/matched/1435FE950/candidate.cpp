// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE950;
struct Object_1435FE950_1;
struct Object_1435FE950_2;
struct Object_143603B60;
struct Object_1436370F0;
struct Object_1435FE950_2
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_1435FE950_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x38];
};
struct Object_1435FE950
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x77];
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x4];
    Object_1435FE950_1* pB0;                // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
void* sub_00000001436006A0(void*, int, void*, void*);   // 0x00000001436006A0
void* sub_0000000143601960(void*, void*);   // 0x0000000143601960
void sub_0000000143601FC0(void*);   // 0x0000000143601FC0
bool sub_0000000143602150(void*);   // 0x0000000143602150
bool sub_0000000143603A50(void*);   // 0x0000000143603A50
int sub_0000000143603B60(Object_143603B60*, void*, long long, int, void*, void*);   // 0x0000000143603B60
void* sub_00000001436370F0(Object_1436370F0*, void*, void*, int, void*, void*, unsigned char, void*, void*, void*);   // 0x00000001436370F0

// 0x00000001435FE950
int sub_00000001435FE950(Object_1435FE950* pArg1, void* pArg2, void* pArg3, Object_1435FE950_2* pArg4, void* pArg5, int* pArg6, int nArg7)
{
    *pArg6 = 0;
    if (!sub_00000001435FE5B0(pArg1))
        return 6;
    if (pArg1->n08 != 0)
        return 5;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->nC0;
    if (!sub_00000001435F8900(pLocal2, &pArg2))
    {
        int nLocal3 = 3;
        sub_0000000140A26BD0(&pLocal1);
        return nLocal3;
    }
    sub_0000000140A26BD0(&pLocal1);
    if (nArg7 >= pArg1->nA8)
        return 10;
    Object_1435FE950_1* pLocal4 = &pArg1->pB0[(unsigned long long)(unsigned int)nArg7];
    if (!pArg5 || pArg2 > pLocal4->p08 || pArg3 > pLocal4->p10)
        return 10;
    if (pArg4->n08 == 0)
        return 0;
    void* pLocal5 = sub_00000001436006A0(pArg1, nArg7, pArg2, pArg3);
    bool bLocal6 = pArg1->n28 || !sub_0000000143603A50(&pArg1->nF0);
    unsigned char nLocal7 = bLocal6 ? false : true;
    Object_1436370F0* pLocal8 = (Object_1436370F0*)(&pArg1->n30);
    void* pLocal9;
    sub_00000001436370F0(pLocal8, &pLocal9, pLocal5, nArg7, pArg2, pArg3, nLocal7, nullptr, nullptr, nullptr);
    if (!sub_0000000143602150(&pLocal9))
    {
        int nLocal10 = 8;
        sub_0000000143601FC0(&pLocal9);
        return nLocal10;
    }
    Object_143603B60* pLocal11 = (Object_143603B60*)(&pArg1->nF0);
    int nLocal12 = pArg4->n08;
    long long nLocal13 = pArg4->n00;
    void* pLocal14;
    void* pLocal15 = &pLocal14;
    void* pLocal16 = sub_0000000143601960(pLocal15, &pLocal9);
    int nLocal17 = sub_0000000143603B60(pLocal11, pLocal16, nLocal13, nLocal12, pArg5, pArg6);
    sub_0000000143601FC0(&pLocal9);
    return nLocal17;
}
