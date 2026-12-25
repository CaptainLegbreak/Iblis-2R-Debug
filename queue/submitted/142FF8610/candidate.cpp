// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2AssertSite;
struct Object_14154FB50;
struct Streamer;
struct Object_142FF8610;
struct Object_142FF8610_1;
struct Object_142FF8610_2;
struct Object_142FF8610_3;
struct Object_142FF8610_4;
struct Object_142FF8610_5;
struct Object_142FF8610
{
    void* _unk0x00[2];
};
struct Object_142FF8610_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_142FF8610_2
{
    void* _unk0x00[24];
};
struct Object_142FF8610_3
{
    void* _unk0x00[14];
};
struct Object_142FF8610_4
{
    long long _unk0x00[24];
};
struct Object_142FF8610_5
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000147C09C90[];   // 0x0000000147C09C90
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
bool sub_000000014110F7A0(void*);   // 0x000000014110F7A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_0000000142FF8DA0(void*, void*);   // 0x0000000142FF8DA0
void* sub_0000000142FF94D0(void*, void*);   // 0x0000000142FF94D0
void sub_0000000142FF95C0(void*);   // 0x0000000142FF95C0

namespace SkeletonAsset {
// 0x0000000142FF8610
void Create_142FF8610(Object_142FF8610_1* pArg1)
{
    Object_142FF8610 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147C09C90, 1);
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_asset.cpp"
    D2_ASSERT_TEXT_MESSAGE((E8)(unsigned char)sub_000000014110F7A0(&pArg1->nC8) == (E8)1, "m_state == BaseAssetLoadState::Creating", "Asset cache should set state value before calling Create!");
    Object_142FF8610_2 tLocal2;
    sub_0000000140B45650(&tLocal2, sub_0000000141119B50(pArg1));
    Object_142FF8610_3 tLocal3;
    Object_142FF8610_4 tLocal4;
    sub_0000000142FF8DA0(&tLocal3, sub_0000000142FF94D0(&tLocal4, sub_0000000141119B50(pArg1)));
    sub_0000000142FF95C0(&tLocal4);
    sub_000000014154FB50((Object_14154FB50*)pArg1, 2);
    void* pLocal5 = sub_00000001419855E0();
    Object_142FF8610_5 tLocal6;
    sub_0000000141985900((Streamer*)pLocal5, &tLocal6, &tLocal2, 1);
    ReleaseBuffer(*(Buffer*)(&tLocal6));
    ((Object_141321170_1404270D0*)(&tLocal2))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_000000014033AAB0(&tLocal1);
}
}
