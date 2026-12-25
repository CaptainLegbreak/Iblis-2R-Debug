// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174F660;
struct Object_14174F660_1;
struct Object_14174F660_2;
struct Object_14174F660_3;
struct Object_14174F660_3
{
    void* _unk0x00[2];
};
struct Object_14174F660_2
{
    char _unk0x00[0x10];
};
struct Object_14174F660_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_14174F660
{
    char _unk0x00[0x10];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141757610(void*);   // 0x0000000141757610
void* sub_0000000141780A50(void*, void*);   // 0x0000000141780A50
void* sub_0000000141796640(void*, void*, void*, void*);   // 0x0000000141796640

// 0x000000014174F660
void* sub_000000014174F660(Object_14174F660** pArg1, Object_14174F660* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14174F660_1 tLocal2;
    sub_0000000141796640(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        Object_14174F660_2* pLocal3 = (Object_14174F660_2*)sub_0000000140335550((void*)16, tLocal2.p08);
        *pLocal3 = *(Object_14174F660_2*)sub_0000000141757610(pArg3);
    }
    else
    {
        Object_14174F660_3 tLocal4;
        tLocal4 = *(Object_14174F660_3*)sub_0000000141757610(pArg3);
        sub_0000000141780A50(tLocal2.p00, &tLocal4);
    }
    return &(*pArg1)[nLocal1];
}
