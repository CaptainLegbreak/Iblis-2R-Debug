// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172D090;
struct Object_14172D090_1;
struct Object_14172D090_2;
struct Object_14172D090_2
{
    char _unk0x00[0x290];
};
struct Object_14172D090_1
{
    char _unk0x00[0x290];
};
struct Object_14172D090
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6330(void*);   // 0x00000001411D6330
void sub_00000001413B6240(void*, void*, void*);   // 0x00000001413B6240
void* sub_00000001413B7C70(void*);   // 0x00000001413B7C70
void sub_00000001413E1E50(void*, void*, void*);   // 0x00000001413E1E50
void* sub_00000001417445F0(void*, void*);   // 0x00000001417445F0
void* sub_0000000141788730(void*, void*);   // 0x0000000141788730
void sub_000000014178A160(void*, void*, void*, void*);   // 0x000000014178A160
void* sub_000000014178D020(void*, void*, void*, void*);   // 0x000000014178D020
void* sub_000000014178DEE0(void*, void*, void*, void*);   // 0x000000014178DEE0
void sub_000000014178E200();   // 0x000000014178E200
void* sub_00000001417902D0(void*, void*);   // 0x00000001417902D0
void* sub_0000000141797580(void*);   // 0x0000000141797580

// 0x000000014172D090
void* sub_000000014172D090(Object_14172D090* pArg1, Object_14172D090_1* pArg2)
{
    void* pLocal1 = sub_00000001413B7C70(pArg1);
    Object_14172D090* pLocal2 = pArg1;
    Object_14172D090_1** pLocal3 = (Object_14172D090_1**)(&pLocal2->n08);
    Object_14172D090_1** pLocal4 = (Object_14172D090_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141797580(pArg1))
        sub_000000014178E200();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141788730(pArg1, pLocal7);
    Object_14172D090_2* pLocal9 = (Object_14172D090_2*)sub_00000001417902D0(pLocal1, pLocal8);
    Object_14172D090_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14172D090_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_00000001417445F0(pLocal1, sub_00000001411D6330(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178DEE0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178D020(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178D020(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B6240(pArg1, pLocal11, pLocal10);
        sub_00000001413E1E50(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014178A160(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
