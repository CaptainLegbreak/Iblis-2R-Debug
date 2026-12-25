// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D54790;
struct Object_143D54790_1;
struct Object_143D54790_2;
struct Object_143D54790_3;
struct Object_143D54790_4;
struct Object_143D54790_5;
struct Object_143D54790_6;
struct Object_143D64020_Arg2;
struct Object_143D64020_Arg3;
struct Object_143D64020_Arg3
{
    char _unk0x00[0x10];
};
struct Object_143D64020_Arg2
{
    char _unk0x00[0x10];
};
struct Object_143D54790_6
{
    void* _unk0x00[2];
};
struct Object_143D54790_5
{
    void* _unk0x00[2];
};
struct Object_143D54790_4
{
    void* _unk0x00[2];
};
struct Object_143D54790_3
{
    void* _unk0x00[2];
};
struct Object_143D54790_2
{
    void* _unk0x00[2];
};
struct Object_143D54790_1
{
    void* _unk0x00[2];
};
struct Object_143D54790
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_0000000143C7D130(void*, void*);   // 0x0000000143C7D130
void* sub_0000000143D64020(void*, Object_143D64020_Arg2, Object_143D64020_Arg3, void*);   // 0x0000000143D64020
void* sub_0000000143D65D10(void*, void*);   // 0x0000000143D65D10
void* sub_0000000143D6C940(void*, void*);   // 0x0000000143D6C940
void* sub_0000000143D6D080(void*);   // 0x0000000143D6D080
void* sub_0000000143D78540(void*, void*);   // 0x0000000143D78540
void* sub_0000000143D785B0(void*, void*);   // 0x0000000143D785B0

// 0x0000000143D54790
bool sub_0000000143D54790(Object_143D54790* pArg1, void* pArg2, void* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000143D65D10(&pLocal2, pArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = &pArg1->nD8;
    Object_143D54790_1 tLocal6;
    Object_143D54790_2 tLocal7;
    tLocal7 = *(Object_143D54790_2*)sub_0000000143D785B0(pLocal5, &tLocal6);
    Object_143D54790_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = &pArg1->nD8;
    Object_143D54790_3 tLocal10;
    Object_143D54790_4 tLocal11;
    tLocal11 = *(Object_143D54790_4*)sub_0000000143D78540(pLocal9, &tLocal10);
    Object_143D54790_4 tLocal12;
    tLocal12 = tLocal11;
    Object_143D54790_5 tLocal13;
    sub_0000000143D64020(&tLocal13, *(Object_143D64020_Arg2*)(&tLocal12), *(Object_143D64020_Arg3*)(&tLocal8), pLocal4);
    void* pLocal14 = &pArg1->nD8;
    Object_143D54790_6 tLocal15;
    if (sub_0000000143C7D130(&tLocal13, sub_0000000143D785B0(pLocal14, &tLocal15)))
    {
        bLocal1 = true;
        sub_0000000143D6C940(pArg3, sub_0000000143D6D080(&tLocal13));
    }
    return bLocal1;
}
