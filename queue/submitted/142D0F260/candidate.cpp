// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D0F260;
struct Object_142D0F260_1;
struct Object_142D0F260_2;
struct Object_142D0F260_3;
struct Object_142D0F260_4;
struct Object_142D0F260_5;
struct TextureData;
struct Object_142D0F260_5
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
};
struct Object_142D0F260_4
{
    char _unk0x00[0x720];
    unsigned char n720;                     // 0x720
};
struct Object_142D0F260_3
{
    char _unk0x00[0x718];
    unsigned char n718;                     // 0x718
};
struct Object_142D0F260_2
{
    char _unk0x00[0x710];
    unsigned char n710;                     // 0x710
};
struct Object_142D0F260_1
{
    char _unk0x00[0x708];
    unsigned char n708;                     // 0x708
};
struct Object_142D0F260
{
    void* _unk0x00[2];
};
struct TextureData
{
    void Block();   // 0x0000000142D75A50
};

extern char g_00000001479C9F78[];   // 0x00000001479C9F78
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001410BE470(void*, void*);   // 0x00000001410BE470
void sub_0000000142D56CD0(void*);   // 0x0000000142D56CD0

// 0x0000000142D0F260
void BlockForBiomeTextures(void* pArg1)
{
    Object_142D0F260 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479C9F78, 1);
    ((TextureData*)sub_000000014106B4B0(&((Object_142D0F260_1*)sub_00000001403888E0(pArg1))->n708))->Block();
    ((TextureData*)sub_000000014106B4B0(&((Object_142D0F260_2*)sub_00000001403888E0(pArg1))->n710))->Block();
    ((TextureData*)sub_000000014106B4B0(&((Object_142D0F260_3*)sub_00000001403888E0(pArg1))->n718))->Block();
    ((TextureData*)sub_000000014106B4B0(&((Object_142D0F260_4*)sub_00000001403888E0(pArg1))->n720))->Block();
    ((TextureData*)sub_000000014106B4B0(&((Object_142D0F260_5*)sub_00000001403888E0(pArg1))->n728))->Block();
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    sub_0000000142D56CD0(sub_00000001410BE470(pLocal3, pArg1));
    sub_000000014033AAB0(&tLocal1);
}
