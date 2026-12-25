// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442D8BF0)(void*, void*, int);
typedef void (*Fn_1442D8BF0_1)(void*, void*);
typedef int (*Fn_1442D8BF0_2)(void*, void*);
struct Object_1442D8BF0;
struct Object_1442D8BF0_1;
struct Object_1442DDBF0;
struct Object_1442D8BF0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x48];
};
struct Object_1442DDBF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
};
struct Object_1442D8BF0
{
    char _unk0x00[0x748];
    Object_1442D8BF0_1 at748[1];            // 0x748
    char _unk0x7A0[0x1140];
    Object_1442DDBF0 at18E0[1];             // 0x18E0
    char _unk0x1918[0x558];
    int n1E70;                              // 0x1E70
    char _unk0x1E74[0x24];
    long long n1E98;                        // 0x1E98
    char _unk0x1EA0[0x178];
    void* p2018;                            // 0x2018
    char _unk0x2020[0x6750];
    Fn_1442D8BF0 p8770;                     // 0x8770
    char _unk0x8778[0x10];
    Fn_1442D8BF0_1 p8788;                   // 0x8788
};

extern Fn_1442D8BF0_2 g_000000014B8A1818;   // 0x000000014B8A1818
void sub_00000001442DDBF0(Object_1442DDBF0*, int, long long, int, void(*)(void*,int,int,int,void*,int));   // 0x00000001442DDBF0
void sub_00000001443CF7B0(void*, void*, int);   // 0x00000001443CF7B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442D8BF0
int sub_00000001442D8BF0(Object_1442D8BF0* pArg1, int* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n1E70;
    long long nLocal3 = pArg1->n1E98;
    for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
    {
        if (pArg2[nLocal4] == nArg3)
        {
            Object_1442DDBF0* pLocal5 = &pArg1->at18E0[nLocal4];
            Object_1442D8BF0_1* pLocal6 = &pArg1->at748[nLocal4];
            sub_00000001442DDBF0(pLocal5, 16, nLocal3, nLocal2, (void(*)(void*,int,int,int,void*,int))pArg1->p2018);
            sub_00000001443CF7B0(pLocal6, pLocal5, 16);
            pArg1->p8770(pLocal6->p00, pLocal6->p08, 32);
            pArg1->p8788(pLocal6, pLocal5);
            nLocal1 += g_000000014B8A1818(pLocal6->p08, pLocal5->p08);
        }
    }
    return nLocal1;
}
