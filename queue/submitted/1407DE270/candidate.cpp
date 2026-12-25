// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407DE270;
struct Object_1407DE270_1;
struct Object_1407DE270;
struct Object_1407DE270_3;
struct Object_1407DE270;
struct Object_1407DE270_5;
struct Object_1407DE270_6;
struct alignas(8) Object_1407DE270
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407DE270_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407DE270_3
{
    void* _unk0x00[18];
};
struct Object_1407DE270_5
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[16];
};
struct alignas(8) Object_1407DE270_6
{
    long long _unk0x00[36];
};

extern Object_14038FF10* g_0000000149E8E0A8;   // 0x0000000149E8E0A8
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407DE270
void sub_00000001407DE270(void* pArg1)
{
    g_0000000149E8E0A8 = (Object_14038FF10*)sub_000000014158F7B0(4);
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8E0A8 && sub_000000014038FF10(g_0000000149E8E0A8), "currPanel && currPanel->GetVisible()");
    Object_1407DE270_1 tLocal1;
    Object_1407DE270 tLocal2;
    tLocal2 = *(Object_1407DE270*)sub_000000014035B680_Arg(&tLocal1, (void*)"SkillsTreePanelMessage", (void*)22);
    Object_1407DE270 tLocal4;
    Object_1407DE270_3 tLocal3;
    tLocal4 = *(Object_1407DE270*)sub_000000014035B680_Arg(&tLocal3, (void*)"ActivateTab", (void*)11);
    Object_1407DE270_5 tLocal5;
    *(Object_1407DE270*)(&tLocal5) = tLocal4;
    *(Object_1407DE270*)(&tLocal5.n90) = tLocal2;
    Object_1407DE270_6 tLocal7;
    void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"2"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal7));
}
