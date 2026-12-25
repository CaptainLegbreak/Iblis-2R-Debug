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
struct Object_140383FB0;
struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1415E7330;
struct UNIT;
struct Object_1407B3970;
struct Object_1407B3970_1;
struct Object_1407B3970;
struct Object_1407B3970_3;
struct Object_1407B3970_4;
struct Object_1407B3970_5;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[36];
};
struct alignas(8) Object_1407B3970
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407B3970_1
{
    long long _unk0x00[18];
};
struct alignas(8) Object_1407B3970_3
{
    long long _unk0x00[18];
};
struct Object_1407B3970_4
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
};
struct alignas(8) Object_1407B3970_5
{
    long long _unk0x00[36];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
int RosterPetsHasPets(void*);   // 0x0000000140511260
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* GetPanel(void*);   // 0x000000014158F760
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40

// 0x00000001407B3970
void sub_00000001407B3970(void* pArg1)
{
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(!RosterPetsHasPets(player), "!RosterPetsHasPets(player)");
    g_0000000149E8DEC8 = GetPanel((void*)"NpcDialogPanel");
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, 0));
    sub_0000000141600C40(pLocal1, 1);
    Object_1407B3970_1 tLocal2;
    Object_1407B3970 tLocal3;
    tLocal3 = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal2, (void*)"ListItemClicked", (void*)15);
    Object_1407B3970_4 tLocal5;
    Object_1407B3970_3 tLocal4;
    *(Object_1407B3970*)(&tLocal5) = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal4, (void*)"DialogMessage", (void*)13);
    *(Object_1407B3970*)(&tLocal5.n90) = tLocal3;
    *(Object_1407B3970*)(&tLocal5.n120) = *(Object_1407B3970*)(&tLocal5);
    Object_1407B3970_5 tLocal6;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n120), (Object_140355A80_4*)(&tLocal5.n90)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    unsigned char nLocal7;
    sub_000000014036A8A0(Object_140383FB0((void*)"gold 9000", Allocator_143E5C680(&nLocal7)));
    sub_00000001404BA3C0(g_0000000149E8DDFC);
}
