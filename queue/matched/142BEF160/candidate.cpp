// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEF160;
struct Object_142BEF160_1;
struct Object_142BEF160_2;
struct Object_142BEF160_2
{
    char _unk0x00[0x8C];
};
struct Object_142BEF160_1
{
    char _unk0x00[0x8C];
};
struct Object_142BEF160
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D18B0(void*);   // 0x00000001410D18B0
void sub_000000014111AAB0(void*, void*, void*);   // 0x000000014111AAB0
void* sub_000000014111AE80(void*);   // 0x000000014111AE80
void sub_0000000141126ED0(void*, void*, void*);   // 0x0000000141126ED0
void sub_0000000142C11EA0(void*, void*, void*);   // 0x0000000142C11EA0
void* sub_0000000142C36BC0(void*);   // 0x0000000142C36BC0
void* sub_0000000142CC9600(void*, void*);   // 0x0000000142CC9600
void sub_0000000142CCA8C0(void*, void*, void*, void*);   // 0x0000000142CCA8C0
void* sub_0000000142CD1310(void*, void*, void*, void*);   // 0x0000000142CD1310
void* sub_0000000142CD23A0(void*, void*, void*, void*);   // 0x0000000142CD23A0
void sub_0000000142CD31E0();   // 0x0000000142CD31E0
void* sub_0000000142CDD5E0(void*, void*);   // 0x0000000142CDD5E0
void* sub_0000000142CF2950(void*);   // 0x0000000142CF2950

// 0x0000000142BEF160
void* sub_0000000142BEF160(Object_142BEF160* pArg1, Object_142BEF160_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014111AE80(pArg1);
    Object_142BEF160* pLocal2 = pArg1;
    Object_142BEF160_1** pLocal3 = (Object_142BEF160_1**)(&pLocal2->n08);
    Object_142BEF160_1** pLocal4 = (Object_142BEF160_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF2950(pArg1))
        sub_0000000142CD31E0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CC9600(pArg1, pLocal7);
    Object_142BEF160_2* pLocal9 = (Object_142BEF160_2*)sub_0000000142CDD5E0(pLocal1, pLocal8);
    Object_142BEF160_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BEF160_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36BC0(pArg3);
        void* pLocal13 = sub_00000001410D18B0(&pLocal9[nLocal5]);
        sub_0000000142C11EA0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD23A0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1310(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1310(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014111AAB0(pArg1, pLocal11, pLocal10);
        sub_0000000141126ED0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCA8C0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
