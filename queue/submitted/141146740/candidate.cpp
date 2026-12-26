// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_1410630C0;
struct Object_141133560;
struct Object_14113DB50_1;
struct Object_1413AE200;
struct Object_1413AF380;
struct Object_14300C1B0;
struct Object_141146740;
struct Object_141146740_1;
struct Object_141146740_2;
struct Object_141146740_3;
struct Object_141146740_4;
struct Object_141146740_5;
struct Object_141146740_6;
struct Object_141146740_7;
struct Object_141146740_8;
struct Object_141146740_9;
struct Object_141146740_10;
struct Object_141146740_11;
struct Object_141146740_12;
struct Object_141146740_13;
struct Object_141146740_14;
struct Object_141146740_15;
struct Object_1410630C0
{
    Object_1410630C0(void*);   // 0x00000001410630C0
    Object_1410630C0(const Object_1410630C0&);
    void* _unk0x00[2];
};
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Object_141146740
{
    void* _unk0x00[2];
};
struct Object_141146740_1
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0x57];
    unsigned char n17B0;                // 0x17B0
};
struct Object_141146740_2
{
    void* _unk0x00[3];
};
struct Object_141146740_3
{
    void* _unk0x00[3];
};
struct Object_141146740_4
{
    void* _unk0x00[2];
};
struct Object_141146740_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141146740_6
{
    void* _unk0x00[2];
};
struct Object_141146740_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_141146740_8
{
    int n00;                            // 0x00
};
struct Object_141146740_9
{
    void* _unk0x00[3];
};
struct Object_141146740_10
{
    void* _unk0x00[3];
};
struct Object_141146740_11
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141146740_12
{
    void* _unk0x00[3];
};
struct Object_141146740_13
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_141146740_14
{
    void* _unk0x00[3];
};
struct Object_141146740_15
{
    void* _unk0x00[2];
};

struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern char g_0000000145E6CE40[];   // 0x0000000145E6CE40
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000140516310(D2AssertSite*, const char*);   // 0x0000000140516310
// iblis: differs the variables are handed on by their address
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* Temp_140679190(void*, void*);   // 0x00000001410630C0
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void sub_0000000141141420(void*, void*, void*);   // 0x0000000141141420
bool sub_0000000141146C30(Object_14113DB50_1*, Object_140675AB0);   // 0x0000000141146C30
// iblis: differs an object is passed by value
bool sub_000000014119E6E0(D2AssertSite*, const char*);   // 0x000000014119E6E0
// iblis: differs the variables are handed on by their address
void sub_00000001412705E0(void*, int);   // 0x00000001412705E0
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
bool sub_00000001412D3CD0(void*, void*);   // 0x00000001412D3CD0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_0000000141384680(void*);   // 0x0000000141384680
void* sub_0000000141385230(void*);   // 0x0000000141385230
void* sub_0000000141386560(void*);   // 0x0000000141386560
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_00000001413AE430(void*);   // 0x00000001413AE430
void sub_00000001413AF380(Object_1413AF380*, Object_1410630C0);   // 0x00000001413AF380
// iblis: differs an object is passed by value
void* sub_00000001413D66E0(void*, void*);   // 0x00000001413D66E0
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void sub_00000001413E7150(void*, void*);   // 0x00000001413E7150
void sub_00000001413E7400(void*, void*, void*);   // 0x00000001413E7400
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417D0800(void*, void*);   // 0x00000001417D0800
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_000000014300C290(Object_14300C1B0*, int);   // 0x000000014300C290

namespace UnitTranslationLayer { void DestroyUnitInstance(Object_141146740_1* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4); }
// 0x0000000141146740
void UnitTranslationLayer::DestroyUnitInstance(Object_141146740_1* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_141146740 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6CE40, 1);
    void* pLocal2 = &pArg1->n1738;
    Object_141146740_2 tLocal3;
    sub_00000001413E87C0(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n1738;
    Object_141146740_3 tLocal5;
#line 3484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001412D3F00(&tLocal3, sub_00000001413E3AC0(pLocal4, &tLocal5)), "instanceIt != m_unitInstanceMap.end()", "\"Trying to remove a unit instance that doesn't exist.\"", sub_0000000140516310, "Trying to remove a unit instance that doesn't exist."))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    Object_141146740_4 tLocal6;
    sub_0000000140675AB0(&tLocal6, &((Object_141146740_5*)sub_0000000141384680(&tLocal3))->n10);
    void* pLocal7 = sub_000000014067B010(&tLocal6);
    Object_141146740_6 tLocal8;
    sub_00000001413ADA80(pLocal7, &tLocal8);
    void* pLocal9 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_0000000141141420(pArg1, pLocal9, &tLocal6);
    void* pLocal10 = sub_00000001406806C0(sub_000000014067B010(&tLocal6));
    Object_141146740_7* pLocal11 = (Object_141146740_7*)sub_0000000140689B60(pLocal10);
    void* pLocal12 = sub_000000014068AEE0(pLocal10);
    for (; pLocal11 != pLocal12; pLocal11 = (Object_141146740_7*)(&pLocal11->n04))
    {
        Object_141146740_8* pLocal13 = (Object_141146740_8*)pLocal11;
        if (sub_0000000141133560((Object_141133560*)pLocal9, pLocal13->n00))
        {
            void* pLocal14 = sub_000000014128E820(pLocal9, pLocal13->n00);
            if (pLocal14)
            {
                sub_00000001413AF380((Object_1413AF380*)pLocal14, Object_1410630C0(0));
            }
        }
    }
    if (nArg4)
    {
        sub_00000001417D0800(pLocal9, pArg2);
    }
    int nLocal15 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6));
    void* pLocal16 = sub_00000001413AD730(sub_0000000142EC2920());
    sub_000000014300C290((Object_14300C1B0*)pLocal16, nLocal15);
    if (sub_0000000141133560((Object_141133560*)pLocal9, nLocal15))
    {
        void* pLocal17 = sub_00000001410EEA60(pLocal9, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6)));
        if (sub_0000000141133560((Object_141133560*)pLocal9, sub_00000001413AE200((Object_1413AE200*)pLocal17)))
        {
            sub_0000000141146C30((Object_14113DB50_1*)pArg1, Object_140675AB0(&tLocal6));
        }
        sub_00000001412705E0(pLocal9, nLocal15);
    }
    if (nArg3)
    {
        void* pLocal18 = &pArg1->n1758;
        Object_141146740_9 tLocal19;
        sub_00000001413D66E0(pLocal18, &tLocal19);
        Object_141146740_10 tLocal20;
        sub_00000001413E3740(pLocal18, &tLocal20);
        for (; sub_00000001412D3CD0(&tLocal19, &tLocal20); sub_0000000141386560(&tLocal19))
        {
            Object_141146740_11* pLocal21 = (Object_141146740_11*)sub_0000000141385230(&tLocal19);
            void* pLocal22 = &pLocal21->n08;
#line 3541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            BC_VERIFY_WITH(sub_00000001413AE430(sub_0000000141384500(pLocal22)) != pArg2, "overlay->GetUnitId() != unitId", "\"Unit still has attached overlays, but it's being destroyed!\"", sub_000000014119E6E0, "Unit still has attached overlays, but it's being destroyed!");
        }
        void* pLocal23 = &pArg1->n1738;
        Object_141146740_13 tLocal24;
        *(Object_141146740_12*)(&tLocal24) = *(Object_141146740_12*)(&tLocal3);
        *(Object_141146740_12*)(&tLocal24.n18) = *(Object_141146740_12*)(&tLocal24);
        Object_141146740_14 tLocal25;
        sub_00000001413E7400(pLocal23, &tLocal25, &tLocal24.n18);
    }
    void* pLocal26 = &pArg1->n17B0;
    sub_00000001413E7150(pLocal26, &pArg2);
    Object_141146740_15 tLocal27;
    Temp_140679190(&tLocal27, 0);
    ((Class_1410686D0*)(&tLocal6))->operator=(&tLocal27);
    ((SharedRef_140679190*)(&tLocal27))->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_141066C60*)(&tLocal8))->SharedRef_141066C60::~SharedRef_141066C60();
    ((SharedRef_140679190*)(&tLocal6))->SharedRef_140679190::~SharedRef_140679190();
    sub_000000014033AAB0(&tLocal1);
}
