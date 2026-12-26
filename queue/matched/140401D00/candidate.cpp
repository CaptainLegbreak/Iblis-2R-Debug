// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140355A80;
struct Object_140356B90;
struct Object_14040CB30;
struct Object_1415BAD80;
struct Object_140401D00;
struct Object_140401D00_1;
struct Object_140401D00_2;
struct Object_140401D00_3;
struct Object_140401D00_4;
struct Object_140401D00_5;
struct Object_140401D00_6;
struct Object_140401D00_7;
struct Object_140401D00_8;
struct Object_140401D00_9;
struct Object_140401D00_10;
struct Object_140401D00_11;
struct Object_140401D00_12;
struct Object_140401D00_13;
struct Object_140401D00_14;
struct Object_140401D00_15;
struct Object_140401D00_16;
struct Object_140401D00_17;
struct Object_140401D00_18;
struct Object_140401D00_19;
struct Object_140401D00_20;
struct Object_140401D00_21;
struct Object_140401D00_22;
struct Object_140401D00
{
    Object_140401D00() = default;
    Object_140401D00(int, int, int);
    long long _unk0x00[17];
};
struct Object_140401D00_1
{
    long long _unk0x00[36];
};
struct Object_140401D00_2
{
    long long _unk0x00[36];
};
struct Object_140401D00_3
{
    long long _unk0x00[36];
};
struct Object_140401D00_4
{
    long long _unk0x00[36];
};
struct Object_140401D00_5
{
    long long _unk0x00[36];
};
struct Object_140401D00_6
{
    long long _unk0x00[36];
};
struct Object_140401D00_7
{
    long long _unk0x00[36];
};
struct Object_140401D00_8
{
    long long _unk0x00[36];
};
struct Object_140401D00_9
{
    long long _unk0x00[36];
};
struct Object_140401D00_10
{
    long long _unk0x00[36];
};
struct Object_140401D00_11
{
    long long _unk0x00[36];
};
struct Object_140401D00_12
{
    long long _unk0x00[36];
};
struct Object_140401D00_13
{
    long long _unk0x00[36];
};
struct Object_140401D00_14
{
    long long _unk0x00[36];
};
struct Object_140401D00_15
{
    long long _unk0x00[36];
};
struct Object_140401D00_16
{
    long long _unk0x00[36];
};
struct Object_140401D00_17
{
    long long _unk0x00[36];
};
struct Object_140401D00_18
{
    long long _unk0x00[36];
};
struct Object_140401D00_19
{
    long long _unk0x00[36];
};
struct Object_140401D00_20
{
    long long _unk0x00[36];
};
struct Object_140401D00_21
{
    long long _unk0x00[36];
};
struct Object_140401D00_22
{
    Object_140401D00_22(Object_140401D00, Object_140401D00);   // 0x0000000140355A80
    // iblis: differs a constructor
    void* _unk0x00[36];
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140355A80(Object_140355A80*, Object_140401D00, Object_140401D00);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140401D00 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001404032D0(int);   // 0x00000001404032D0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void UICloseLoadScreen();   // 0x0000000140404190
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
void sub_0000000140411660();   // 0x0000000140411660
void sub_00000001404B8000();   // 0x00000001404B8000
void sub_00000001404D5390();   // 0x00000001404D5390
void sub_00000001405F9E90();   // 0x00000001405F9E90
void sub_0000000140698930();   // 0x0000000140698930
void sub_000000014069F040();   // 0x000000014069F040
void sub_00000001406A1EE0();   // 0x00000001406A1EE0
void sub_00000001406A4620();   // 0x00000001406A4620
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
namespace UISystem { 
void Update();   // 0x000000014158DE80
}
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_000000014158F0F0();   // 0x000000014158F0F0
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BAD80(Object_1415BAD80*);   // 0x00000001415BAD80
void sub_0000000143C63F50();   // 0x0000000143C63F50

// 0x0000000140401D00
void sub_0000000140401D00()
{
    UICloseLoadScreen();
    Object_140401D00_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"HideGameInfo", (void*)12));
    int nLocal3 = 0;
    UISystem::Broadcast(sub_000000014040CB30((Object_14040CB30*)pLocal1, &nLocal3));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    if (sub_0000000140336690())
    {
        Object_140401D00_2 tLocal5;
        void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"SaveIndicatorPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal5));
    }
    if (sub_0000000140336790())
    {
        Object_140401D00_3 tLocal7;
        void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
        UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"UISwitcher"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
    }
    sub_00000001404035E0(0, 0);
    Object_140401D00_4 tLocal9;
    void* pLocal8 = sub_0000000140355A80((Object_140355A80*)(&tLocal9), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal10 = sub_00000001404032D0(9);
    UISystem::Broadcast(sub_0000000140390D80(pLocal8, pLocal10));
    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
    Object_140401D00_5 tLocal12;
    void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal13 = sub_00000001404032D0(1);
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, pLocal13));
    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    Object_140401D00_6 tLocal15;
    void* pLocal14 = sub_0000000140355A80((Object_140355A80*)(&tLocal15), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal16 = sub_00000001404032D0(11);
    UISystem::Broadcast(sub_0000000140390D80(pLocal14, pLocal16));
    sub_0000000140356B90((Object_140356B90*)(&tLocal15));
    Object_140401D00_7 tLocal18;
    void* pLocal17 = sub_0000000140355A80((Object_140355A80*)(&tLocal18), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal19 = sub_00000001404032D0(25);
    UISystem::Broadcast(sub_0000000140390D80(pLocal17, pLocal19));
    sub_0000000140356B90((Object_140356B90*)(&tLocal18));
    Object_140401D00_8 tLocal21;
    void* pLocal20 = sub_0000000140355A80((Object_140355A80*)(&tLocal21), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal22 = sub_00000001404032D0(2);
    UISystem::Broadcast(sub_0000000140390D80(pLocal20, pLocal22));
    sub_0000000140356B90((Object_140356B90*)(&tLocal21));
    Object_140401D00_9 tLocal24;
    void* pLocal23 = sub_0000000140355A80((Object_140355A80*)(&tLocal24), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal25 = sub_00000001404032D0(24);
    UISystem::Broadcast(sub_0000000140390D80(pLocal23, pLocal25));
    sub_0000000140356B90((Object_140356B90*)(&tLocal24));
    Object_140401D00_10 tLocal27;
    void* pLocal26 = sub_0000000140355A80((Object_140355A80*)(&tLocal27), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal26, (void*)"HUDWarnings"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal27));
    Object_140401D00_11 tLocal29;
    void* pLocal28 = sub_0000000140355A80((Object_140355A80*)(&tLocal29), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal30 = sub_00000001404032D0(0);
    UISystem::Broadcast(sub_0000000140390D80(pLocal28, pLocal30));
    sub_0000000140356B90((Object_140356B90*)(&tLocal29));
    Object_140401D00_12 tLocal32;
    void* pLocal31 = sub_0000000140355A80((Object_140355A80*)(&tLocal32), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal31, (void*)"HUDMonsterHealth"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal32));
    Object_140401D00_13 tLocal34;
    void* pLocal33 = sub_0000000140355A80((Object_140355A80*)(&tLocal34), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal33, (void*)"HUDLevelNames"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal34));
    Object_140401D00_14 tLocal36;
    void* pLocal35 = sub_0000000140355A80((Object_140355A80*)(&tLocal36), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal35, (void*)"PanelBordersPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal36));
    Object_140401D00_15 tLocal38;
    void* pLocal37 = sub_0000000140355A80((Object_140355A80*)(&tLocal38), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal39 = sub_00000001404032D0(4);
    UISystem::Broadcast(sub_0000000140390D80(pLocal37, pLocal39));
    sub_0000000140356B90((Object_140356B90*)(&tLocal38));
    Object_140401D00_16 tLocal41;
    void* pLocal40 = sub_0000000140355A80((Object_140355A80*)(&tLocal41), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal42 = sub_00000001404032D0(14);
    UISystem::Broadcast(sub_0000000140390D80(pLocal40, pLocal42));
    sub_0000000140356B90((Object_140356B90*)(&tLocal41));
    Object_140401D00_17 tLocal44;
    void* pLocal43 = sub_0000000140355A80((Object_140355A80*)(&tLocal44), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal43, (void*)"TooltipsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal44));
    Object_140401D00_18 tLocal46;
    void* pLocal45 = sub_0000000140355A80((Object_140355A80*)(&tLocal46), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal45, (void*)"InGameMoviePlayerPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal46));
    Object_140401D00_19 tLocal48;
    void* pLocal47 = sub_0000000140355A80((Object_140355A80*)(&tLocal48), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal49 = sub_00000001404032D0(12);
    UISystem::Broadcast(sub_0000000140390D80(pLocal47, pLocal49));
    sub_0000000140356B90((Object_140356B90*)(&tLocal48));
    sub_00000001405F9E90();
    sub_00000001415BAD80((Object_1415BAD80*)sub_00000001415BA5F0());
    sub_0000000143C63F50();
    Object_140401D00_20 tLocal51;
    void* pLocal50 = sub_0000000140355A80((Object_140355A80*)(&tLocal51), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal50, (void*)"HUDMessagePanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal51));
    Object_140401D00_21 tLocal53;
    void* pLocal52 = sub_0000000140355A80((Object_140355A80*)(&tLocal53), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal52, (void*)"HireablesPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal53));
    sub_00000001404B8000();
    sub_0000000140411660();
    sub_00000001406A1EE0();
    sub_00000001406A4620();
    sub_0000000140698930();
    sub_000000014069F040();
    sub_00000001404D5390();
    Object_140401D00_22 tLocal54{sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"UnloadAll", (void*)9)};
    UISystem::Broadcast(&tLocal54);
    sub_0000000140356B90((Object_140356B90*)(&tLocal54));
    if (!GetRenderingToHD() || sub_000000014158F0F0())
    {
        sub_0000000140FFCC00();
    }
    UISystem::Update();
}
