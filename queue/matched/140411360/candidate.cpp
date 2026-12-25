// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct AutoMapCentersSetting_140097F30;
struct AutoMapCentersSetting_140098060;
struct AutoMapCentersSetting_140098190;
struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14041E750;
struct Setting_0000000140093760;
struct Object_140411360;
struct Object_140411360_1;
struct Object_140411360_2;
struct Object_140411360_3;
struct Object_140411360
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1B];
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
};
struct Object_140411360_1
{
    Object_140411360_1() = default;
    Object_140411360_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140411360_2
{
    long long _unk0x00[36];
};
struct Object_140411360_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern char g_0000000149951B00[];   // 0x0000000149951B00
extern unsigned char g_0000000149D3B2D6;   // 0x0000000149D3B2D6
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
extern int g_0000000149D3B4B0[];   // 0x0000000149D3B4B0
extern int g_0000000149D3D4DC;   // 0x0000000149D3D4DC
extern int g_0000000149D3D4E0;   // 0x0000000149D3D4E0
extern int g_0000000149D3D4E4;   // 0x0000000149D3D4E4
extern int g_0000000149D3D4E8;   // 0x0000000149D3D4E8
extern int g_0000000149D3D4EC;   // 0x0000000149D3D4EC
extern int g_0000000149D3D4F0;   // 0x0000000149D3D4F0
void* sub_0000000140355A80(Object_140355A80*, Object_140411360_1, Object_140411360_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140411360_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_0000000140412B10(int);   // 0x0000000140412B10
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void sub_0000000140420DD0(void*, void*);   // 0x0000000140420DD0
Setting_0000000140093760* sub_0000000140451200();   // 0x0000000140451200
void* sub_00000001404512F0();   // 0x00000001404512F0
AutoMapCentersSetting_140097F30* sub_00000001404514C0();   // 0x00000001404514C0
AutoMapCentersSetting_140098060* sub_0000000140451580();   // 0x0000000140451580
AutoMapCentersSetting_140098190* sub_0000000140451640();   // 0x0000000140451640
void* sub_00000001404518A0();   // 0x00000001404518A0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}

// 0x0000000140411360
void sub_0000000140411360()
{
    void* pLocal1 = &((Object_140411360*)g_0000000149D3B350)[0].n30;
    sub_0000000140420DD0(pLocal1, (void*)15);
    void* pLocal2 = &((Object_140411360*)g_0000000149D3B350)[1].n30;
    sub_0000000140420DD0(pLocal2, (void*)2);
    Object_140411360_2 tLocal4;
    void* pLocal3 = sub_0000000140355A80((Object_140355A80*)(&tLocal4), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal5 = sub_00000001404032D0(10);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal5));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Object_140411360*)g_0000000149D3B350)[0].n4C > 0, "s_tilesets[0].totalTiles > 0", "Widget did not call AutoMapSetTilesetPaths() to load the sprites!");
    int nLocal6 = 0;
    for (; nLocal6 < 0x800; ++nLocal6)
    {
        ((int*)g_0000000149D3B4B0)[nLocal6] = -1;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 49; ++nLocal7)
    {
        ((int*)g_0000000149D3B4B0)[((Object_140411360_3*)g_0000000149951B00)[nLocal7].n00] = ((Object_140411360_3*)g_0000000149951B00)[nLocal7].n04;
    }
    sub_0000000140412B10(sub_000000014041E750((Object_14041E750*)sub_0000000140451200()));
    g_0000000149D3D4DC = sub_000000014041E750((Object_14041E750*)sub_00000001404512F0());
    g_0000000149D3D4E4 = sub_000000014041E750((Object_14041E750*)sub_00000001404514C0());
    g_0000000149D3D4E8 = sub_000000014041E750((Object_14041E750*)sub_0000000140451580());
    g_0000000149D3D4EC = sub_000000014041E750((Object_14041E750*)sub_0000000140451640());
    g_0000000149D3D4F0 = sub_000000014041E750((Object_14041E750*)sub_00000001404518A0());
    g_0000000149D3D4E0 = g_0000000149D3D4DC;
    g_0000000149D3B2D6 = 1;
}
