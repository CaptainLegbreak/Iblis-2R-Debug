// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct Object_142D0F050;
struct Object_142D0F050_1;
struct Object_142D0F050_10;
struct Object_142D0F050_2;
struct Object_142D0F050_3;
struct Object_142D0F050_4;
struct Object_142D0F050_5;
struct Object_142D0F050_6;
struct Object_142D0F050_7;
struct Object_142D0F050_8;
struct Object_142D0F050_9;
struct Object_142D0F050_10
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
};
struct Object_142D0F050_9
{
    char _unk0x00[0x720];
    unsigned char n720;                     // 0x720
};
struct Object_142D0F050_8
{
    char _unk0x00[0x718];
    unsigned char n718;                     // 0x718
};
struct Object_142D0F050_7
{
    char _unk0x00[0x710];
    unsigned char n710;                     // 0x710
};
struct Object_142D0F050_6
{
    char _unk0x00[0x708];
    unsigned char n708;                     // 0x708
};
struct Object_142D0F050_5
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
};
struct Object_142D0F050_4
{
    char _unk0x00[0x720];
    unsigned char n720;                     // 0x720
};
struct Object_142D0F050_3
{
    char _unk0x00[0x718];
    unsigned char n718;                     // 0x718
};
struct Object_142D0F050_2
{
    char _unk0x00[0x710];
    unsigned char n710;                     // 0x710
};
struct Object_142D0F050_1
{
    char _unk0x00[0x708];
    unsigned char n708;                     // 0x708
};
struct Object_142D0F050
{
    void* _unk0x00[3];
};

extern char g_00000001479C9EB8[];   // 0x00000001479C9EB8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7A0(void*);   // 0x000000014106F7A0
bool sub_0000000142B241F0(void*, void*);   // 0x0000000142B241F0

// 0x0000000142D0F050
bool AreBiomeTexturesReady(void* pArg1)
{
    Object_142D0F050 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001479C9EB8, 1);
    if (sub_0000000142B241F0(&((Object_142D0F050_1*)sub_00000001403888E0(pArg1))->n708, nullptr) || sub_0000000142B241F0(&((Object_142D0F050_2*)sub_00000001403888E0(pArg1))->n710, nullptr) || sub_0000000142B241F0(&((Object_142D0F050_3*)sub_00000001403888E0(pArg1))->n718, nullptr) || sub_0000000142B241F0(&((Object_142D0F050_4*)sub_00000001403888E0(pArg1))->n720, nullptr) || sub_0000000142B241F0(&((Object_142D0F050_5*)sub_00000001403888E0(pArg1))->n728, nullptr))
    {
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        D2_ASSERT_MESSAGE(false, "A biome texture in AreBiomeTexturesReady was null!");
        bool bLocal2 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal2;
    }
    bool bLocal3 = sub_000000014106F7A0(sub_000000014106B4B0(&((Object_142D0F050_6*)sub_00000001403888E0(pArg1))->n708)) && sub_000000014106F7A0(sub_000000014106B4B0(&((Object_142D0F050_7*)sub_00000001403888E0(pArg1))->n710)) && sub_000000014106F7A0(sub_000000014106B4B0(&((Object_142D0F050_8*)sub_00000001403888E0(pArg1))->n718)) && sub_000000014106F7A0(sub_000000014106B4B0(&((Object_142D0F050_9*)sub_00000001403888E0(pArg1))->n720)) && sub_000000014106F7A0(sub_000000014106B4B0(&((Object_142D0F050_10*)sub_00000001403888E0(pArg1))->n728));
    sub_000000014033AAB0(&tLocal1);
    return bLocal3;
}
