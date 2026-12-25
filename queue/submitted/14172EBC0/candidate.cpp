// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172EBC0;
struct Object_14172EBC0_1;
struct Object_14172EBC0_2;
struct Object_14172EBC0_2
{
    char _unk0x00[0x118];
};
struct Object_14172EBC0_1
{
    char _unk0x00[0x118];
};
struct Object_14172EBC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731930(void*);   // 0x0000000141731930
void* sub_0000000141743E50(void*, void*, void*);   // 0x0000000141743E50
void* sub_0000000141757650(void*);   // 0x0000000141757650
void* sub_0000000141787BF0(void*, void*);   // 0x0000000141787BF0
void sub_0000000141788CE0(void*, void*, void*, void*);   // 0x0000000141788CE0
void sub_000000014178A420(void*, void*, void*);   // 0x000000014178A420
void* sub_000000014178A950(void*);   // 0x000000014178A950
void* sub_000000014178CB70(void*, void*, void*, void*);   // 0x000000014178CB70
void* sub_000000014178D850(void*, void*, void*, void*);   // 0x000000014178D850
void sub_000000014178E020();   // 0x000000014178E020
void* sub_000000014178F8F0(void*, void*);   // 0x000000014178F8F0
void sub_0000000141793930(void*, void*, void*);   // 0x0000000141793930
void* sub_0000000141796FC0(void*);   // 0x0000000141796FC0

// 0x000000014172EBC0
void* sub_000000014172EBC0(Object_14172EBC0* pArg1, Object_14172EBC0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014178A950(pArg1);
    Object_14172EBC0* pLocal2 = pArg1;
    Object_14172EBC0_1** pLocal3 = (Object_14172EBC0_1**)(&pLocal2->n08);
    Object_14172EBC0_1** pLocal4 = (Object_14172EBC0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141796FC0(pArg1))
        sub_000000014178E020();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141787BF0(pArg1, pLocal7);
    Object_14172EBC0_2* pLocal9 = (Object_14172EBC0_2*)sub_000000014178F8F0(pLocal1, pLocal8);
    Object_14172EBC0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_14172EBC0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141757650(pArg3);
        void* pLocal13 = sub_0000000141731930(&pLocal9[nLocal5]);
        sub_0000000141743E50(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178D850(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CB70(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CB70(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014178A420(pArg1, pLocal11, pLocal10);
        sub_0000000141793930(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141788CE0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
