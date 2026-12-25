// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414FAAF0;
struct Object_1414FAAF0_1;
struct Object_1414FAAF0_2;
struct Object_1414FAAF0_2
{
    char _unk0x00[0xC0];
};
struct Object_1414FAAF0_1
{
    char _unk0x00[0xC0];
};
struct Object_1414FAAF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001414FB980(void*);   // 0x00000001414FB980
void* sub_0000000141508970(void*, void*, void*);   // 0x0000000141508970
void* sub_0000000141515DA0(void*);   // 0x0000000141515DA0
void* sub_0000000141532A60(void*, void*);   // 0x0000000141532A60
void sub_0000000141533720(void*, void*, void*, void*);   // 0x0000000141533720
void sub_0000000141534390(void*, void*, void*);   // 0x0000000141534390
void* sub_00000001415348B0(void*);   // 0x00000001415348B0
void* sub_0000000141536800(void*, void*, void*, void*);   // 0x0000000141536800
void* sub_0000000141537100(void*, void*, void*, void*);   // 0x0000000141537100
void sub_0000000141537560();   // 0x0000000141537560
void* sub_0000000141538750(void*, void*);   // 0x0000000141538750
void sub_000000014153AB30(void*, void*, void*);   // 0x000000014153AB30
void* sub_000000014153C400(void*);   // 0x000000014153C400

// 0x00000001414FAAF0
void* sub_00000001414FAAF0(Object_1414FAAF0* pArg1, Object_1414FAAF0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001415348B0(pArg1);
    Object_1414FAAF0* pLocal2 = pArg1;
    Object_1414FAAF0_1** pLocal3 = (Object_1414FAAF0_1**)(&pLocal2->n08);
    Object_1414FAAF0_1** pLocal4 = (Object_1414FAAF0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014153C400(pArg1))
        sub_0000000141537560();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141532A60(pArg1, pLocal7);
    Object_1414FAAF0_2* pLocal9 = (Object_1414FAAF0_2*)sub_0000000141538750(pLocal1, pLocal8);
    Object_1414FAAF0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1414FAAF0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141515DA0(pArg3);
        void* pLocal13 = sub_00000001414FB980(&pLocal9[nLocal5]);
        sub_0000000141508970(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000141537100(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000141536800(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000141536800(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141534390(pArg1, pLocal11, pLocal10);
        sub_000000014153AB30(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141533720(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
