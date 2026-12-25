// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FB130;
struct Object_1414FB130_1;
struct Object_1414FB130_2;
struct Object_1414FB130_2
{
    char _unk0x00[0x550];
};
struct Object_1414FB130_1
{
    char _unk0x00[0x550];
};
struct Object_1414FB130
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414FB9A0(void*);   // 0x00000001414FB9A0
void* sub_0000000141508B50(void*, void*, void*);   // 0x0000000141508B50
void* sub_0000000141515DD0(void*);   // 0x0000000141515DD0
void* sub_0000000141532BE0(void*, void*);   // 0x0000000141532BE0
void sub_0000000141533E20(void*, void*, void*, void*);   // 0x0000000141533E20
void sub_0000000141534430(void*, void*, void*);   // 0x0000000141534430
void* sub_0000000141534A00(void*);   // 0x0000000141534A00
void* sub_00000001415368A0(void*, void*, void*, void*);   // 0x00000001415368A0
void* sub_0000000141537330(void*, void*, void*, void*);   // 0x0000000141537330
void sub_0000000141537600();   // 0x0000000141537600
void* sub_0000000141538AA0(void*, void*);   // 0x0000000141538AA0
void sub_000000014153AC50(void*, void*, void*);   // 0x000000014153AC50
void* sub_000000014153C600(void*);   // 0x000000014153C600

// 0x00000001414FB130
void* sub_00000001414FB130(Object_1414FB130* pArg1, Object_1414FB130_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141534A00(pArg1);
    Object_1414FB130* pLocal2 = pArg1;
    Object_1414FB130_1** pLocal3 = (Object_1414FB130_1**)(&pLocal2->n08);
    Object_1414FB130_1** pLocal4 = (Object_1414FB130_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014153C600(pArg1))
        sub_0000000141537600();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141532BE0(pArg1, pLocal7);
    Object_1414FB130_2* pLocal9 = (Object_1414FB130_2*)sub_0000000141538AA0(pLocal1, pLocal8);
    Object_1414FB130_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1414FB130_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141515DD0(pArg3);
        void* pLocal13 = sub_00000001414FB9A0(&pLocal9[nLocal5]);
        sub_0000000141508B50(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000141537330(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001415368A0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001415368A0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141534430(pArg1, pLocal11, pLocal10);
        sub_000000014153AC50(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141533E20(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
