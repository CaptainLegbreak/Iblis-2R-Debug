// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063C660;
struct Object_14063C660_1;
struct Object_14063C660_2;
struct Object_14063C660_3;
struct Object_14063C660_4;
struct Object_14063C660_5;
struct Object_14063C660_6;
struct Object_14063F4C0_Arg3;
struct Object_14063F4C0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_14063C660_6
{
    void* _unk0x00[3];
};
struct Object_14063C660_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063C660_2
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14063C660_1
{
    void* _unk0x00[3];
};
struct Object_14063C660
{
    void* _unk0x00[3];
};

extern char g_0000000149E88810[];   // 0x0000000149E88810
bool sub_000000014063DD90(void*, void*);   // 0x000000014063DD90
void* sub_000000014063E0A0(void*);   // 0x000000014063E0A0
void* sub_000000014063F230(void*);   // 0x000000014063F230
void* sub_000000014063F450(void*, void*);   // 0x000000014063F450
void* sub_000000014063F4C0(void*, void*, Object_14063F4C0_Arg3);   // 0x000000014063F4C0
void* sub_000000014063F6D0(void*, void*);   // 0x000000014063F6D0
void* sub_000000014063F8F0(void*, void*, void*);   // 0x000000014063F8F0
void* sub_00000001406405D0(void*);   // 0x00000001406405D0

// 0x000000014063C660
bool sub_000000014063C660(int nArg1, int* pArg2, unsigned char* pArg3)
{
    Object_14063C660 tLocal1;
    sub_000000014063F8F0(g_0000000149E88810, &tLocal1, &nArg1);
    Object_14063C660_1 tLocal2;
    if (sub_000000014063DD90(&tLocal1, sub_000000014063F450(g_0000000149E88810, &tLocal2)))
        return false;
    Object_14063C660_2* pLocal3 = (Object_14063C660_2*)sub_000000014063F230(&((Object_14063C660_3*)sub_000000014063E0A0(&tLocal1))->n08);
    *pArg2 = pLocal3->n00;
    *pArg3 = pLocal3->n04;
    void* pLocal4 = &((Object_14063C660_4*)sub_000000014063E0A0(&tLocal1))->n08;
    sub_000000014063F6D0(pLocal4, pLocal3);
    if (!sub_00000001406405D0(&((Object_14063C660_5*)sub_000000014063E0A0(&tLocal1))->n08))
    {
        Object_14063C660 tLocal5;
        tLocal5 = tLocal1;
        Object_14063C660_6 tLocal6;
        sub_000000014063F4C0(g_0000000149E88810, &tLocal6, *(Object_14063F4C0_Arg3*)(&tLocal5));
    }
    return true;
}
