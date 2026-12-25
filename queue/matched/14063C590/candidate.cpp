// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14063C590;
struct Object_14063C590_1;
struct Object_14063C590_2;
struct Object_14063C590_3;
struct Object_14063C590_4;
struct Object_14063C590_4
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
};
struct Object_14063C590_3
{
    void* _unk0x00[3];
};
struct Object_14063C590_2
{
    void* _unk0x00[5];
};
struct Object_14063C590_1
{
    void* _unk0x00[3];
};
struct Object_14063C590
{
    void* _unk0x00[3];
};

extern char g_0000000149E88810[];   // 0x0000000149E88810
void* sub_000000014063D110(void*, void*, void*, void*);   // 0x000000014063D110
void* sub_000000014063D440(void*, void*);   // 0x000000014063D440
void* sub_000000014063DC10(void*);   // 0x000000014063DC10
void sub_000000014063DD20(void*);   // 0x000000014063DD20
bool sub_000000014063DD90(void*, void*);   // 0x000000014063DD90
void* sub_000000014063DF40(void*, void*);   // 0x000000014063DF40
void* sub_000000014063F450(void*, void*);   // 0x000000014063F450
void* sub_000000014063F8F0(void*, void*, void*);   // 0x000000014063F8F0

// 0x000000014063C590
void* sub_000000014063C590(int nArg1, int nArg2, unsigned char nArg3)
{
    Object_14063C590 tLocal1;
    sub_000000014063F8F0(g_0000000149E88810, &tLocal1, &nArg1);
    Object_14063C590_1 tLocal2;
    if (sub_000000014063DD90(&tLocal1, sub_000000014063F450(g_0000000149E88810, &tLocal2)))
    {
        Object_14063C590_2 tLocal3;
        Object_14063C590_3 tLocal4;
        sub_000000014063D110(g_0000000149E88810, &tLocal3, &nArg1, sub_000000014063DC10(&tLocal4));
        sub_000000014063DD20(&tLocal4);
    }
    void* pLocal5 = sub_000000014063DF40(g_0000000149E88810, &nArg1);
    Object_14063C590_4 tLocal6;
    tLocal6.n00 = nArg2;
    tLocal6.n04 = nArg3;
    return sub_000000014063D440(pLocal5, &tLocal6);
}
