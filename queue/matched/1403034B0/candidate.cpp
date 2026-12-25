// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403034B0;
struct Object_1403034B0_1;
struct Object_1403034B0_2;
struct Object_1403034B0_3;
struct Object_1403034B0_4;
struct Object_1403034B0_5;
struct Object_1403034B0_5
{
    char _unk0x00[0x10];
};
struct Object_1403034B0_4
{
    void* _unk0x00[2];
};
struct Object_1403034B0_3
{
    char _unk0x00[0x10];
};
struct Object_1403034B0_2
{
    void* _unk0x00[2];
};
struct Object_1403034B0_1
{
    char _unk0x00[0x10];
};
struct Object_1403034B0
{
    void* _unk0x00[2];
};

extern Object_1403034B0_1 g_000000014B0E7C98;   // 0x000000014B0E7C98
extern Object_1403034B0_3 g_000000014B0E7CA8;   // 0x000000014B0E7CA8
extern Object_1403034B0_5 g_000000014B0E7CB8;   // 0x000000014B0E7CB8
void* sub_00000001439C62B0(void*, float, float, float, float);   // 0x00000001439C62B0

// 0x00000001403034B0
void sub_00000001403034B0()
{
    Object_1403034B0 tLocal1;
    g_000000014B0E7C98 = *(Object_1403034B0_1*)sub_00000001439C62B0(&tLocal1, 1.0f, 0.0f, 0.0f, 0.0f);
    Object_1403034B0_2 tLocal2;
    g_000000014B0E7CA8 = *(Object_1403034B0_3*)sub_00000001439C62B0(&tLocal2, 0.0f, 1.0f, 0.0f, 0.0f);
    Object_1403034B0_4 tLocal3;
    g_000000014B0E7CB8 = *(Object_1403034B0_5*)sub_00000001439C62B0(&tLocal3, 0.0f, 0.0f, 1.0f, 0.0f);
}
