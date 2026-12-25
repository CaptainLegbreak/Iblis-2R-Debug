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
struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_140680A10;
struct Object_14106F770;
struct Object_14106FAB0_1;
struct Object_1411235E0;
struct Object_1417BFF30;
struct Object_142E8B5D0;
struct OverlayDefinition;
struct UNIT;
struct Object_14114D460;
struct Object_14114D460_1;
struct Object_14114D460_2;
struct Object_14114D460_3;
struct Object_14114D460_4;
struct Object_14114D460_5;
struct Object_14114D460_6;
struct Object_14114D460_7;
struct Object_14114D460_8;
struct Object_14114D460_9;
struct Object_14114D460_10;
struct Object_14114D460_11;
struct Object_14114D460_11;
struct Object_14114D460_13;
struct Object_14114D460_14;
struct Object_14114D460_13;
struct Object_14114D460_16;
struct Object_14114D460_11;
struct Object_14114D460_18;
struct Object_14114D460_11;
struct Object_14114D460_20;
struct Object_14114D460_21;
struct Object_14114D460_22;
struct Object_14114D460
{
    void* _unk0x00[2];
};
struct Object_14114D460_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_14114D460_10* p10;           // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_14114D460_2
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
};
struct Object_14114D460_3
{
    void* _unk0x00[3];
};
struct Object_14114D460_4
{
    void* _unk0x00[3];
};
struct Object_14114D460_5
{
    Object_14114D460_21* p00;           // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_14114D460_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14114D460_7
{
    void* _unk0x00[2];
};
struct Object_14114D460_8
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14114D460_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14114D460_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x1C];
    int n24;                            // 0x24
};
struct Object_14114D460_11
{
    long long _unk0x00[8];
};
struct Object_14114D460_13
{
    int _unk0x00[3];
};
struct Object_14114D460_14
{
    void* _unk0x00[2];
};
struct Object_14114D460_16
{
    void* _unk0x00[8];
};
struct Object_14114D460_18
{
    void* _unk0x00[8];
};
struct Object_14114D460_20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14114D460_21
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_14114D460_22
{
    char _unk0x00[0xDA];
    unsigned char nDA;                  // 0xDA
};

extern char g_0000000145E6CAF0[];   // 0x0000000145E6CAF0
extern float g_000000014AA56C30;   // 0x000000014AA56C30
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001403A5B70(D2AssertSite*, const char*);   // 0x00000001403A5B70
// iblis: differs the variables are handed on by their address
void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
bool sub_000000014040C5E0(D2AssertSite*, const char*);   // 0x000000014040C5E0
// iblis: differs the variables are handed on by their address
void* sub_000000014046CED0(Object_14046CED0*, Object_14046CED0_1*, float);   // 0x000000014046CED0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned char sub_0000000140B2BD60(int);   // 0x0000000140B2BD60
void* sub_0000000141024840(void*);   // 0x0000000141024840
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* sub_00000001410592E0(void*, int);   // 0x00000001410592E0
void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void sub_0000000141093F60(void*);   // 0x0000000141093F60
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
void* sub_00000001411235E0(void*, Object_1411235E0*);   // 0x00000001411235E0
void sub_0000000141234B00(void*, int);   // 0x0000000141234B00
void sub_0000000141234C90(void*, int);   // 0x0000000141234C90
void* sub_00000001412357C0(void*, int);   // 0x00000001412357C0
bool sub_0000000141254650(void*, int);   // 0x0000000141254650
bool sub_0000000141254A10(void*, int);   // 0x0000000141254A10
void* sub_00000001412B2150(void*, void*);   // 0x00000001412B2150
void sub_00000001412B21C0(void*, void*);   // 0x00000001412B21C0
void sub_00000001412C2FD0(void*, void*);   // 0x00000001412C2FD0
bool sub_00000001412D3F00(void*, void*);   // 0x00000001412D3F00
bool sub_0000000141384210(void*);   // 0x0000000141384210
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void* sub_0000000141384500(void*);   // 0x0000000141384500
void* sub_0000000141384680(void*);   // 0x0000000141384680
void sub_00000001413AB890(void*, int);   // 0x00000001413AB890
void sub_00000001413AF520(void*, void*);   // 0x00000001413AF520
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30
void* PlaceInstance(OverlayDefinition*, void*, void*, void*);   // 0x00000001417CEDF0
void sub_0000000142E8B5D0(Object_142E8B5D0*, float);   // 0x0000000142E8B5D0

namespace UnitTranslationLayer {
// 0x000000014114D460
void* FinalizeCreateOverlayInstance(Object_14114D460_2* pArg1, void* pArg2, Object_14114D460_1* pArg3)
{
    Object_14114D460 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6CAF0, 1);
#line 3406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_0000000141384210(&pArg3->n00) && sub_000000014106F770((Object_14106F770*)sub_00000001413844E0(&pArg3->n00)), "state.definition && state.definition->IsLoaded()", "\"Can't finalize an overlay that isn't loaded!\"", sub_00000001403A5B70, "Can't finalize an overlay that isn't loaded!"))
    {
        sub_00000001412B21C0(pArg2, 0);
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    void* pLocal2 = &pArg1->n1738;
    Object_14114D460_3 tLocal3;
    sub_00000001413E87C0(pLocal2, &tLocal3, &pArg3->p18);
    void* pLocal4 = &pArg1->n1738;
    Object_14114D460_4 tLocal5;
#line 3410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001412D3F00(&tLocal3, sub_00000001413E3AC0(pLocal4, &tLocal5)), "unitInstanceIter != m_unitInstanceMap.end()", "\"Trying to add an overlay to a unit that does not exist!\"", sub_000000014040C5E0, "Trying to add an overlay to a unit that does not exist!"))
    {
        sub_00000001412B21C0(pArg2, 0);
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    Object_14114D460_5 tLocal6;
    sub_00000001412C2FD0(&tLocal6, &((Object_14114D460_6*)sub_0000000141384680(&tLocal3))->n08);
    void* pLocal7 = pArg3;
    void* pLocal8 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal9 = sub_00000001413844E0(pLocal7);
    Object_14114D460_7 tLocal10;
    PlaceInstance((OverlayDefinition*)pLocal9, &tLocal10, pLocal8, &pArg3->n24);
    void* pLocal11 = sub_0000000141384500(&tLocal10);
    void* pLocal12 = pArg3->p18;
    sub_00000001413AF520(pLocal11, pLocal12);
    void* pLocal13 = sub_000000014067B010(&tLocal6.n08);
    int nLocal14 = pArg3->n20;
    sub_00000001413AB890(pLocal13, nLocal14);
    void* pLocal15 = sub_00000001406806C0(sub_0000000141384500(&tLocal10));
    Object_14114D460_8* pLocal16 = (Object_14114D460_8*)sub_0000000140689B60(pLocal15);
    void* pLocal17 = sub_000000014068AEE0(pLocal15);
    for (; pLocal16 != pLocal17; pLocal16 = (Object_14114D460_8*)(&pLocal16->n04))
    {
        int nLocal18 = pLocal16->n00;
        Object_14114D460_9* pLocal19 = (Object_14114D460_9*)sub_00000001410592E0(pLocal8, nLocal18);
        pLocal19->p08 = tLocal6.p00;
        pLocal19->p00 = pArg3->p18;
        void* pLocal20 = sub_00000001410EEA60(pLocal8, nLocal18);
        sub_00000001417BFF30((Object_1417BFF30*)pLocal20, pLocal8, nLocal18, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6.n08)));
        float fLocal21 = (float)pArg3->p10->n24 * -g_000000014AA56C30;
        Object_14114D460_11 tLocal22;
        tLocal22 = *(Object_14114D460_11*)sub_0000000141024840(pLocal20);
        Object_14114D460_13 tLocal24;
        Object_14114D460_14 tLocal23;
        tLocal24 = *(Object_14114D460_13*)sub_000000014046CED0((Object_14046CED0*)(&tLocal23), (Object_14046CED0_1*)"", fLocal21);
        Object_14114D460_16 tLocal25;
        Object_14114D460_11 tLocal26;
        tLocal26 = *(Object_14114D460_11*)sub_00000001411235E0(&tLocal25, (Object_1411235E0*)(&tLocal24));
        Object_14114D460_11 tLocal28;
        Object_14114D460_18 tLocal27;
        tLocal28 = *(Object_14114D460_11*)sub_0000000141027E40(&tLocal27, &tLocal22, &tLocal26);
        sub_000000014106FAB0((Object_14106FAB0_1*)pLocal20, &tLocal28);
        Object_14114D460_20* pLocal29 = (Object_14114D460_20*)sub_00000001412357C0(pLocal8, nLocal18);
        pLocal29->n00 = pArg3->p10->n04;
        pLocal29->n04 = tLocal6.p00->n08;
        pLocal29->n08 = pArg3->n20;
        if (sub_0000000140B2BD60(pArg3->p10->n04) && tLocal6.p00 && (!UnitGetType((UNIT*)tLocal6.p00) || UnitGetType((UNIT*)tLocal6.p00) == 1) && !sub_0000000141254650(pLocal8, nLocal18))
        {
            sub_0000000141234B00(pLocal8, nLocal18);
        }
        int nLocal30 = pLocal29->n00;
        unsigned char nLocal31 = UnitGetGameVersion((UNIT const*)tLocal6.p00);
        Object_14114D460_22* pLocal32 = (Object_14114D460_22*)sub_00000001403A86A0(nLocal31, nLocal30);
        if (pLocal32 && pLocal32->nDA && tLocal6.p00 && (!UnitGetType((UNIT*)tLocal6.p00) || UnitGetType((UNIT*)tLocal6.p00) == 1) && !sub_0000000141254A10(pLocal8, nLocal18))
        {
            sub_0000000141234C90(pLocal8, nLocal18);
        }
        void* pLocal33 = sub_000000014105ACF0(pLocal8, nLocal18);
        unsigned char nLocal34 = sub_00000001409F3980((UNIT*)tLocal6.p00, 0x40000) ? true : false;
        sub_0000000142E8B5D0((Object_142E8B5D0*)pLocal33, nLocal34 ? 0.0f : 1.0f);
    }
    sub_00000001412B2150(pArg2, &tLocal10);
    sub_00000001410934B0(&tLocal10);
    sub_0000000141093F60(&tLocal6);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
}
