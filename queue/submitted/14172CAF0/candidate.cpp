// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172CAF0;
struct Object_14172CAF0_1;
struct Object_14172CAF0_2;
struct Object_14172CAF0_2
{
    char _unk0x00[0x20];
};
struct Object_14172CAF0_1
{
    char _unk0x00[0x20];
};
struct Object_14172CAF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62E0(void*);   // 0x00000001411D62E0
void sub_00000001413B60B0(void*, void*, void*);   // 0x00000001413B60B0
void* sub_00000001413B7A90(void*);   // 0x00000001413B7A90
void sub_00000001413E1B80(void*, void*, void*);   // 0x00000001413E1B80
void* sub_00000001417443B0(void*, void*);   // 0x00000001417443B0
void* sub_00000001417885B0(void*, void*);   // 0x00000001417885B0
void sub_0000000141789EA0(void*, void*, void*, void*);   // 0x0000000141789EA0
void* sub_000000014178CF80(void*, void*, void*, void*);   // 0x000000014178CF80
void* sub_000000014178DE00(void*, void*, void*, void*);   // 0x000000014178DE00
void sub_000000014178E1C0();   // 0x000000014178E1C0
void* sub_0000000141790190(void*, void*);   // 0x0000000141790190
void* sub_00000001417974C0(void*);   // 0x00000001417974C0

// 0x000000014172CAF0
void* sub_000000014172CAF0(Object_14172CAF0* pArg1, Object_14172CAF0_1* pArg2)
{
    void* pLocal1 = sub_00000001413B7A90(pArg1);
    Object_14172CAF0* pLocal2 = pArg1;
    Object_14172CAF0_1** pLocal3 = (Object_14172CAF0_1**)(&pLocal2->n08);
    Object_14172CAF0_1** pLocal4 = (Object_14172CAF0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001417974C0(pArg1))
        sub_000000014178E1C0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417885B0(pArg1, pLocal7);
    Object_14172CAF0_2* pLocal9 = (Object_14172CAF0_2*)sub_0000000141790190(pLocal1, pLocal8);
    Object_14172CAF0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14172CAF0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_00000001417443B0(pLocal1, sub_00000001411D62E0(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178DE00(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CF80(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CF80(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B60B0(pArg1, pLocal11, pLocal10);
        sub_00000001413E1B80(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141789EA0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
