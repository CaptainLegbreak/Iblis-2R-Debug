// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CAEB0;
struct Object_1411CAEB0_1;
struct Object_1411CAEB0_2;
struct Object_1411CAEB0_2
{
    char _unk0x00[0x1528];
};
struct Object_1411CAEB0_1
{
    char _unk0x00[0x1528];
};
struct Object_1411CAEB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141015270(void*);   // 0x0000000141015270
void sub_0000000141025480(void*, void*, void*);   // 0x0000000141025480
void* sub_0000000141025520(void*);   // 0x0000000141025520
void sub_00000001410293A0(void*, void*, void*);   // 0x00000001410293A0
void* sub_0000000141220190(void*, void*, void*);   // 0x0000000141220190
void* sub_0000000141244580(void*);   // 0x0000000141244580
void* sub_00000001413B1910(void*, void*);   // 0x00000001413B1910
void sub_00000001413B40A0(void*, void*, void*, void*);   // 0x00000001413B40A0
void* sub_00000001413C1C80(void*, void*, void*, void*);   // 0x00000001413C1C80
void* sub_00000001413C33A0(void*, void*, void*, void*);   // 0x00000001413C33A0
void sub_00000001413C3FF0();   // 0x00000001413C3FF0
void* sub_00000001413CF850(void*, void*);   // 0x00000001413CF850
void* sub_00000001413EE740(void*);   // 0x00000001413EE740

// 0x00000001411CAEB0
void* sub_00000001411CAEB0(Object_1411CAEB0* pArg1, Object_1411CAEB0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141025520(pArg1);
    Object_1411CAEB0* pLocal2 = pArg1;
    Object_1411CAEB0_1** pLocal3 = (Object_1411CAEB0_1**)(&pLocal2->n08);
    Object_1411CAEB0_1** pLocal4 = (Object_1411CAEB0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE740(pArg1))
        sub_00000001413C3FF0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1910(pArg1, pLocal7);
    Object_1411CAEB0_2* pLocal9 = (Object_1411CAEB0_2*)sub_00000001413CF850(pLocal1, pLocal8);
    Object_1411CAEB0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CAEB0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141244580(pArg3);
        void* pLocal13 = sub_0000000141015270(&pLocal9[nLocal5]);
        sub_0000000141220190(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C33A0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1C80(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1C80(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000141025480(pArg1, pLocal11, pLocal10);
        sub_00000001410293A0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B40A0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
