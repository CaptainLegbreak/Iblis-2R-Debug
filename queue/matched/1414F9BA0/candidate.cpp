// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414F9BA0;
struct Object_1414F9BA0_1;
struct Object_1414F9BA0_2;
struct Object_1414F9BA0_2
{
    char _unk0x00[0x190];
};
struct Object_1414F9BA0_1
{
    char _unk0x00[0x190];
};
struct Object_1414F9BA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D18F0(void*);   // 0x00000001410D18F0
void sub_000000014111ABF0(void*, void*, void*);   // 0x000000014111ABF0
void* sub_000000014111AF40(void*);   // 0x000000014111AF40
void sub_0000000141127110(void*, void*, void*);   // 0x0000000141127110
void* sub_0000000141508730(void*, void*);   // 0x0000000141508730
void* sub_0000000141532820(void*, void*);   // 0x0000000141532820
void sub_0000000141533020(void*, void*, void*, void*);   // 0x0000000141533020
void* sub_0000000141536710(void*, void*, void*, void*);   // 0x0000000141536710
void* sub_0000000141536ED0(void*, void*, void*, void*);   // 0x0000000141536ED0
void sub_00000001415374C0();   // 0x00000001415374C0
void* sub_0000000141538410(void*, void*);   // 0x0000000141538410
void* sub_000000014153C220(void*);   // 0x000000014153C220

// 0x00000001414F9BA0
void* sub_00000001414F9BA0(Object_1414F9BA0* pArg1, Object_1414F9BA0_1* pArg2)
{
    void* pLocal1 = sub_000000014111AF40(pArg1);
    Object_1414F9BA0* pLocal2 = pArg1;
    Object_1414F9BA0_1** pLocal3 = (Object_1414F9BA0_1**)(&pLocal2->n08);
    Object_1414F9BA0_1** pLocal4 = (Object_1414F9BA0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014153C220(pArg1))
        sub_00000001415374C0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141532820(pArg1, pLocal7);
    Object_1414F9BA0_2* pLocal9 = (Object_1414F9BA0_2*)sub_0000000141538410(pLocal1, pLocal8);
    Object_1414F9BA0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1414F9BA0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000141508730(pLocal1, sub_00000001410D18F0(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000141536ED0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000141536710(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000141536710(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014111ABF0(pArg1, pLocal11, pLocal10);
        sub_0000000141127110(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141533020(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
