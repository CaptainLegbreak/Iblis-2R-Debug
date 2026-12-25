// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410ABF10;
struct Object_1410ABF10_1;
struct Object_1410ABF10_2;
struct Object_1410ABF10_3;
struct Object_1410ABF10_4;
struct Object_1410E6840_Arg2;
struct Object_1410E6840_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410ABF10_4
{
    void* _unk0x00[2];
};
struct Object_1410ABF10_3
{
    void* _unk0x00[2];
};
struct Object_1410ABF10_2
{
    void* _unk0x00[6];
};
struct Object_1410ABF10_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1410ABF10
{
    void* _unk0x00[2];
};

extern char g_0000000145E131A0[];   // 0x0000000145E131A0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410E6840(void*, Object_1410E6840_Arg2);   // 0x00000001410E6840
void* sub_00000001410FFE30(void*, void*, unsigned char);   // 0x00000001410FFE30
void* sub_0000000141100520(void*, void*, void*);   // 0x0000000141100520
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001410ABF10
void UpdateTransparentWalls(LevelTranslationLayer* pArg1)
{
    Object_1410ABF10 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E131A0, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1410ABF10_1 tLocal3 = {};
    Object_1410ABF10_2 tLocal4;
    void* pLocal5 = sub_00000001410FFE30(pLocal2, &tLocal4, tLocal3.n00);
    Object_1410ABF10_3 tLocal6;
    Object_1410ABF10_4 tLocal7;
    tLocal7 = *(Object_1410ABF10_4*)sub_0000000141100520(&tLocal6, pArg1, &pLocal2);
    sub_00000001410E6840(pLocal5, *(Object_1410E6840_Arg2*)(&tLocal7));
    sub_000000014033AAB0(&tLocal1);
}
