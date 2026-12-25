// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436857D0;
struct Object_1436857D0_1;
struct Object_143685B20;
struct Object_143686F50;
struct Object_143686AE0;
struct Object_143686AE0_1;
struct Object_143686AE0_2;
struct Object_143686AE0_3;
struct Object_143686AE0_4;
struct Object_143686AE0_5;
struct Object_143686AE0_6;
struct Object_143686AE0
{
    char _unk0x00[0xE8];
    Object_143686AE0_3* pE8;            // 0xE8
    char _unk0xF0[0x608];
    unsigned long long n6F8;            // 0x6F8
    char _unk0x700[0x630];
    void* pD30;                         // 0xD30
    unsigned char nD38;                 // 0xD38
};
struct Object_143686AE0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x6C];
};
struct Object_143686AE0_2
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x28];
    void* pD8;                          // 0xD8
    char _unk0xE0[0x50];
    void* p130;                         // 0x130
    char _unk0x138[0xC];
    int n144;                           // 0x144
    char _unk0x148[0x10];
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    int n160;                           // 0x160
    char _unk0x164[0x17C];
    unsigned char n2E0;                 // 0x2E0
    char _unk0x2E1[0x5F];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x61];
    unsigned char a3A2[10];
    unsigned char n3AC;                 // 0x3AC
    unsigned char n3AD;                 // 0x3AD
    char _unk0x3AE[0x3A];
    Object_143686AE0_6* p3E8;           // 0x3E8
};
struct Object_143686AE0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xC0];
    unsigned char nC8;                  // 0xC8
};
struct Object_143686AE0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
};
struct Object_143686AE0_5
{
    int n00;                            // 0x00
};
struct Object_143686AE0_6
{
    void* p00;                          // 0x00
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
bool sub_00000001436857D0(Object_1436857D0_1*, Object_1436857D0*);   // 0x00000001436857D0
void sub_0000000143685B20(Object_143685B20*);   // 0x0000000143685B20
void sub_0000000143686F50(Object_143686F50*);   // 0x0000000143686F50

// 0x0000000143686AE0
int sub_0000000143686AE0(Object_143686AE0* pArg1, Object_143686AE0_2* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    Object_143686AE0_4* pLocal1 = (Object_143686AE0_4*)(&((Object_143686AE0_1*)pArg1->pD30)[0]);
    int nLocal2 = ((Object_143686AE0_1*)pArg1->pD30)[0].n28;
    unsigned char nLocal3 = (pArg2->n144 == 2 && !pArg2->a3A2[nArg5]) == false ? 0 : 1;
    void* pLocal4 = nLocal3 ? &pArg2->n340 : &pArg2->n2E0;
    void* pLocal5 = nLocal3 ? pArg2->p130 : pArg2->pA8;
    do
    {
    } while (false);
    void* pLocal6 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal5);
    if (!pLocal6)
    {
        return 27;
    }
    void* pLocal7;
    if (pArg2->n3AC)
    {
        pLocal7 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pArg2->pD8);
        if (!pLocal7)
        {
            ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal6);
            return 27;
        }
    }
    else
    {
        pLocal7 = 0;
    }
    int nLocal8;
    if (pArg2->n3AD)
    {
        nLocal8 = pArg2->n160;
    }
    else
    {
        nLocal8 = -1;
    }
    Object_143686AE0_5* pLocal9;
    if (pArg1->pE8 && pArg1->pE8->n04 & 16)
    {
        pLocal9 = (Object_143686AE0_5*)(&pArg1->pE8->nC8);
    }
    else
    {
        pLocal9 = (Object_143686AE0_5*)(&pArg1->nD38);
    }
    unsigned long long nLocal10 = 1;
    for (; nLocal10 < pArg1->n6F8 && ((Object_143686AE0_1*)pArg1->pD30)[nLocal10].p18; ++nLocal10)
    {
        if (((Object_143686AE0_1*)pArg1->pD30)[nLocal10].n28 < nLocal2)
        {
            nLocal2 = ((Object_143686AE0_1*)pArg1->pD30)[nLocal10].n28;
            pLocal1 = (Object_143686AE0_4*)((Object_143686AE0_1*)pArg1->pD30 + (nLocal10));
        }
    }
    if (nLocal10 == pArg1->n6F8)
    {
        sub_0000000143686F50((Object_143686F50*)pLocal1);
    }
    else
    {
        pLocal1 = (Object_143686AE0_4*)((Object_143686AE0_1*)pArg1->pD30 + (nLocal10));
    }
    pLocal1->p18 = pArg3;
    pLocal1->p20 = pArg4;
    pLocal1->n28 = pLocal9->n00;
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p00);
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1->p08);
    pLocal1->p00 = pLocal6;
    pLocal1->p08 = pLocal7;
    pLocal1->n30 = nLocal8;
    pLocal1->n2C = nLocal3 ? pArg2->n158 : pArg2->n15C;
    pLocal1->p10 = pArg2->p3E8->p00;
    if (!sub_00000001436857D0((Object_1436857D0_1*)pLocal4, (Object_1436857D0*)(&pLocal1->n38)))
    {
        sub_0000000143685B20((Object_143685B20*)(&pLocal1->n38));
        pLocal1->p18 = 0;
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal6);
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal7);
        return 27;
    }
    return 0;
}
