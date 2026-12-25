// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140290;
struct Object_141140290_1;
struct Object_141140290_2;
struct Object_141140290_3;
struct Object_141140290_4;
struct Object_14122DF90_Arg2;
struct UnitTranslationLayer;
struct Object_14122DF90_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140290_4
{
    void* _unk0x00[2];
};
struct Object_141140290_3
{
    void* _unk0x00[2];
};
struct Object_141140290_2
{
    void* _unk0x00[4];
};
struct Object_141140290_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141140290
{
    void* _unk0x00[2];
};

extern char g_0000000145E6B248[];   // 0x0000000145E6B248
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122DF90(void*, Object_14122DF90_Arg2);   // 0x000000014122DF90
void* sub_000000014129D970(void*, void*, unsigned char);   // 0x000000014129D970
void* sub_00000001412A0ED0(void*, void*, void*);   // 0x00000001412A0ED0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141140290
void UpdateUnitLights(UnitTranslationLayer* pArg1)
{
    Object_141140290 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6B248, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_141140290_1 tLocal3 = {};
    Object_141140290_2 tLocal4;
    void* pLocal5 = sub_000000014129D970(pLocal2, &tLocal4, tLocal3.n00);
    Object_141140290_3 tLocal6;
    Object_141140290_4 tLocal7;
    tLocal7 = *(Object_141140290_4*)sub_00000001412A0ED0(&tLocal6, pArg1, &pLocal2);
    sub_000000014122DF90(pLocal5, *(Object_14122DF90_Arg2*)(&tLocal7));
    sub_000000014033AAB0(&tLocal1);
}
