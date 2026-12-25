// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140870;
struct Object_141140870_1;
struct Object_141140870_2;
struct Object_141140870_3;
struct Object_141140870_4;
struct Object_141140870_5;
struct Object_141140870_6;
struct Object_141140870_7;
struct Object_141140870_8;
struct Object_141140870_9;
struct Object_14122CA10;
struct Object_14122D710;
struct UnitTranslationLayer;
struct Object_141140870_9
{
    void* _unk0x00[8];
};
struct Object_141140870_8
{
    unsigned char n00;                      // 0x00
};
struct Object_141140870_7
{
    void* _unk0x00[2];
};
struct Object_141140870_6
{
    void* _unk0x00[5];
};
struct Object_141140870_5
{
    unsigned char n00;                      // 0x00
};
struct Object_141140870_4
{
    void* _unk0x00[2];
};
struct Object_141140870_3
{
    void* _unk0x00[6];
};
struct Object_141140870_2
{
    unsigned char n00;                      // 0x00
};
struct Object_141140870_1
{
    void* _unk0x00[2];
};
struct Object_141140870
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E278[];   // 0x0000000145E6E278
extern char g_0000000145E6E2A0[];   // 0x0000000145E6E2A0
extern char g_0000000145E6E2C8[];   // 0x0000000145E6E2C8
extern char g_0000000145E6E2F0[];   // 0x0000000145E6E2F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122CA10(Object_14122CA10*, unsigned char);   // 0x000000014122CA10
void sub_000000014122D710(Object_14122D710*, unsigned char);   // 0x000000014122D710
void sub_000000014122DB90(void*, unsigned char);   // 0x000000014122DB90
void* sub_000000014129CF60(void*, void*, unsigned char);   // 0x000000014129CF60
void* sub_000000014129DF10(void*, void*, unsigned char);   // 0x000000014129DF10
void* sub_000000014129E210(void*, void*, unsigned char);   // 0x000000014129E210
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141140870
void UpdateAnimationLayers(UnitTranslationLayer* pArg1)
{
    Object_141140870 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E278, 1);
    void* pLocal2 = sub_00000001416F7360(GetInstance());
    Object_141140870_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145E6E2A0, 1);
    Object_141140870_2 tLocal4 = {};
    Object_141140870_3 tLocal5;
    void* pLocal6 = sub_000000014129E210(pLocal2, &tLocal5, g_0000000145E6ABDE);
    unsigned char nLocal7 = tLocal4.n00;
    sub_000000014122DB90(pLocal6, nLocal7);
    sub_000000014033AAB0(&tLocal3);
    Object_141140870_4 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145E6E2C8, 1);
    Object_141140870_5 tLocal9 = {};
    Object_141140870_6 tLocal10;
    Object_14122D710* pLocal11 = (Object_14122D710*)sub_000000014129CF60(pLocal2, &tLocal10, g_0000000145E6ABDE);
    unsigned char nLocal12 = tLocal9.n00;
    sub_000000014122D710(pLocal11, nLocal12);
    sub_000000014033AAB0(&tLocal8);
    Object_141140870_7 tLocal13;
    sub_000000014033A3B0(&tLocal13, g_0000000145E6E2F0, 1);
    Object_141140870_8 tLocal14 = {};
    Object_141140870_9 tLocal15;
    Object_14122CA10* pLocal16 = (Object_14122CA10*)sub_000000014129DF10(pLocal2, &tLocal15, g_0000000145E6ABDE);
    unsigned char nLocal17 = tLocal14.n00;
    sub_000000014122CA10(pLocal16, nLocal17);
    sub_000000014033AAB0(&tLocal13);
    sub_000000014033AAB0(&tLocal1);
}
