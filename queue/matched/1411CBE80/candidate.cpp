// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CBE80;
struct Object_1411CBE80_1;
struct Object_1411CBE80_2;
struct Object_1411CBE80_2
{
    char _unk0x00[0x2F0];
};
struct Object_1411CBE80_1
{
    char _unk0x00[0x2F0];
};
struct Object_1411CBE80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6310(void*);   // 0x00000001411D6310
void* sub_0000000141220730(void*, void*, void*);   // 0x0000000141220730
void* sub_00000001412445D0(void*);   // 0x00000001412445D0
void* sub_00000001413B1CD0(void*, void*);   // 0x00000001413B1CD0
void sub_00000001413B47C0(void*, void*, void*, void*);   // 0x00000001413B47C0
void sub_00000001413B61A0(void*, void*, void*);   // 0x00000001413B61A0
void* sub_00000001413B7BB0(void*);   // 0x00000001413B7BB0
void* sub_00000001413C1E10(void*, void*, void*, void*);   // 0x00000001413C1E10
void* sub_00000001413C35D0(void*, void*, void*, void*);   // 0x00000001413C35D0
void sub_00000001413C4090();   // 0x00000001413C4090
void* sub_00000001413CFBB0(void*, void*);   // 0x00000001413CFBB0
void sub_00000001413E1D30(void*, void*, void*);   // 0x00000001413E1D30
void* sub_00000001413EE920(void*);   // 0x00000001413EE920

// 0x00000001411CBE80
void* sub_00000001411CBE80(Object_1411CBE80* pArg1, Object_1411CBE80_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7BB0(pArg1);
    Object_1411CBE80* pLocal2 = pArg1;
    Object_1411CBE80_1** pLocal3 = (Object_1411CBE80_1**)(&pLocal2->n08);
    Object_1411CBE80_1** pLocal4 = (Object_1411CBE80_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE920(pArg1))
        sub_00000001413C4090();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1CD0(pArg1, pLocal7);
    Object_1411CBE80_2* pLocal9 = (Object_1411CBE80_2*)sub_00000001413CFBB0(pLocal1, pLocal8);
    Object_1411CBE80_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CBE80_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412445D0(pArg3);
        void* pLocal13 = sub_00000001411D6310(&pLocal9[nLocal5]);
        sub_0000000141220730(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C35D0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1E10(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1E10(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B61A0(pArg1, pLocal11, pLocal10);
        sub_00000001413E1D30(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B47C0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
