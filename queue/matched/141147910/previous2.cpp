// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimationAsset;
struct D2DataTablesStrc;
struct D2SeedStrc;
struct D2SkillStrc;
struct LootFilterString;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_14102D4E0;
struct Object_141064CA0;
struct Object_14106FA90;
struct Object_14106FAB0_1;
struct Object_14106FBA0;
struct Object_14106FBA0_1;
struct Object_14113DD30_2;
struct Object_14114E080;
struct Object_141199A50;
struct Object_1411E6910;
struct Object_14139EE10;
struct Object_1413AD7B0;
struct Object_1413AD810;
struct Object_1413AD830;
struct Object_1413AF590;
struct Object_1413D5780;
struct Object_1413D5780_1;
struct Object_1413D5870;
struct Object_141441F30;
struct Object_142E88000;
struct Object_142EB5540;
struct Object_142EB5590;
struct Object_142F66B40;
struct UNIT;
struct UnitTranslationLayer;
struct Object_141147910;
struct Object_141147910_1;
struct Object_141147910_2;
struct Object_141147910_3;
struct Object_141147910_3;
struct Object_141147910_5;
struct Object_141147910_3;
struct Object_141147910_7;
struct Object_141147910_8;
struct Object_141147910_9;
struct Object_141147910_10;
struct Object_141147910_11;
struct Object_141147910_12;
struct Object_141147910_13;
struct Object_141147910_14;
struct Object_141147910_15;
struct Object_141147910_15;
struct Object_141147910_17;
struct Object_141147910_18;
struct Object_141147910_19;
struct Object_141147910_20;
struct Object_141147910_21;
struct Object_141147910_22;
struct Object_141147910_23;
struct Object_141147910_24;
struct Object_141147910_25;
struct Object_141147910_26;
struct Object_141147910_27;
struct Object_141147910_28;
struct Object_141147910_29;
struct Object_141147910_30;
struct Object_141147910_30;
struct Object_141147910_30;
struct Object_141147910_30;
struct Object_141147910_30;
struct Object_141147910_35;
struct Object_141147910_36;
struct Object_141147910_37;
struct Object_141147910_38;
struct Object_141147910_39;
struct Object_141147910_40;
struct Object_141147910;
struct Object_141199A50
{
    Object_141199A50(void*, void*);   // 0x0000000141199A50
    Object_141199A50(const Object_141199A50&);
    void* _unk0x00[2];
};
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Transform64
{
    long long a[8];
};
struct NameRef
{
    NameRef() = default;
    NameRef(const NameRef&);
    NameRef& operator=(const NameRef&) = default;
    float x, y, z;
};
// plain bytes nobody named, without an array
struct Bytes4 { int a; };
struct Bytes8 { Bytes4 a, b; };
struct Bytes16 { Bytes8 a, b; };
struct Bytes32 { Bytes16 a, b; };
struct Bytes64 { Bytes32 a, b; };
struct Object_141147910
{
    Bytes64 _unk0x00_40;
};
struct Object_141147910_1
{
    Bytes64 _unk0x00_60;
    Bytes32 _unk0x00_20;
};
struct Object_141147910_2
{
    Bytes64 _unk0x00_60;
    Bytes32 _unk0x00_20;
};
struct Object_141147910_3
{
    void* _unk0x00[12];
};
struct Object_141147910_5
{
    void* _unk0x00[2];
};
struct Object_141147910_7
{
    void* _unk0x00[2];
};
struct Object_141147910_8
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141147910_9
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_141147910_10
{
    void* _unk0x00[2];
};
struct Object_141147910_11
{
    unsigned int n00;                   // 0x00
};
struct Object_141147910_12
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x60];
    short n68;                          // 0x68
};
struct Object_141147910_13
{
    Object_141147910_13() = default; Object_141147910_13(int);
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_141147910_14
{
    void* _unk0x00[2];
};
struct Object_141147910_15
{
    void* _unk0x00[2];
};
struct Object_141147910_17
{
    char _unk0x00[0x2C];
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    unsigned char n38;                  // 0x38
};
struct Object_141147910_18
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
};
struct Object_141147910_19
{
    short n00;                          // 0x00
};
struct Object_141147910_20
{
    Object_141147910_19* p00;           // 0x00
};
struct Object_141147910_21
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141147910_22
{
    char _unk0x00[0x22];
    unsigned char n22;                  // 0x22
    unsigned char n23;                  // 0x23
};
struct Object_141147910_23
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141147910_24
{
    void* p00;                          // 0x00
};
struct Object_141147910_25
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141147910_26
{
    void* p00;                          // 0x00
};
struct Object_141147910_27
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141147910_28
{
    void* _unk0x00[2];
};
struct Object_141147910_29
{
    float x, y, z;
};
struct Object_141147910_30
{
    Bytes8 _unk0x00_C;
    Bytes4 _unk0x00_4;
};
struct Object_141147910_35
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_141147910_36
{
    void* p00;                          // 0x00
};
struct Object_141147910_37
{
    unsigned char n00;                  // 0x00
};
struct Object_141147910_38
{
    unsigned char n00;                  // 0x00
};
struct Object_141147910_39
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141147910_40
{
    void* _unk0x00[8];
};
struct Interface_141147910
{
    virtual void vf0();
    virtual void* vf1(void*);
};

struct Static_1412B1DF0
{
    Static_1412B1DF0();   // 0x00000001412B1DF0
    ~Static_1412B1DF0();   // 0x00000001412C7AB0
    void* _unk0x00[1];
};
struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[2];
};
struct sub_00000001413AD7B0_Value
{
    ~sub_00000001413AD7B0_Value();   // 0x00000001412C7770
    void* _unk0x00[1];
};
extern __m128 g_0000000145E5BA10;   // 0x0000000145E5BA10
extern char g_000000014AA568E0[];   // 0x000000014AA568E0
extern char g_000000014AA56910[];   // 0x000000014AA56910
extern char g_000000014AA56B98[];   // 0x000000014AA56B98
extern char g_000000014AA56BD8[];   // 0x000000014AA56BD8
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
float bcAbs(float);   // 0x000000014041B140
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
bool bcIsZeroSafe(float);   // 0x0000000140732870
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102D4E0(void*, Object_14102D4E0*);   // 0x000000014102D4E0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105EA50(void*, int);   // 0x000000014105EA50
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_0000000141064CA0(Object_141064CA0*);   // 0x0000000141064CA0
void sub_000000014106FA90(Object_14106FA90*, int);   // 0x000000014106FA90
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
void sub_000000014106FBA0(Object_14106FBA0*, Object_14106FBA0_1*);   // 0x000000014106FBA0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void* sub_000000014107AE10(void*);   // 0x000000014107AE10
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014114E080(void*, Object_14114E080*, UNIT*);   // 0x000000014114E080
void sub_0000000141153FB0(Object_140675AB0, unsigned char);   // 0x0000000141153FB0
// iblis: differs an object is passed by value
void sub_0000000141154690(Object_141199A50, void*, int);   // 0x0000000141154690
// iblis: differs an object is passed by value
bool sub_00000001411E6910(Object_1411E6910*, void*, unsigned char);   // 0x00000001411E6910
void* sub_0000000141238C30(void*, int);   // 0x0000000141238C30
void* sub_000000014124E590(void*, int);   // 0x000000014124E590
void* sub_000000014124E750(void*, int);   // 0x000000014124E750
void* sub_000000014124E8D0(void*, int);   // 0x000000014124E8D0
bool sub_00000001412549B0(void*, int);   // 0x00000001412549B0
void sub_0000000141255170(void*, void*, void*);   // 0x0000000141255170
void sub_00000001412630A0(void*, void*, void*, void*);   // 0x00000001412630A0
bool sub_00000001412702E0(void*, int);   // 0x00000001412702E0
void sub_00000001412704C0(void*, int);   // 0x00000001412704C0
void sub_0000000141270640(void*, int);   // 0x0000000141270640
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
void* sub_000000014128DE60(void*, int);   // 0x000000014128DE60
void* sub_000000014128E5B0(void*, int);   // 0x000000014128E5B0
void sub_00000001412A2A20(void*, void*, void*);   // 0x00000001412A2A20
bool sub_00000001412D38F0(void*, void*);   // 0x00000001412D38F0
void* sub_0000000141384750(void*);   // 0x0000000141384750
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_000000014139EE10(Object_14139EE10*);   // 0x000000014139EE10
void sub_00000001413AB830(int, void*, unsigned char);   // 0x00000001413AB830
void* sub_00000001413AD7B0(Object_1413AD7B0*, void*);   // 0x00000001413AD7B0
void* sub_00000001413AD7F0(void*);   // 0x00000001413AD7F0
int sub_00000001413AD810(Object_1413AD810*);   // 0x00000001413AD810
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
void* sub_00000001413ADBC0();   // 0x00000001413ADBC0
void sub_00000001413AF590(Object_1413AF590*, unsigned char);   // 0x00000001413AF590
__m128 sub_00000001413D5590(__m128, __m128, float);   // 0x00000001413D5590
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Transform64 sub_00000001413D5780(__m128, __m128);   // 0x00000001413D5780
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 bcNegate(__m128);   // 0x00000001413D5870
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001413D6F40(void*);   // 0x00000001413D6F40
void* sub_00000001413E3D90(void*, void*);   // 0x00000001413E3D90
void* sub_00000001413E3DD0(void*);   // 0x00000001413E3DD0
void* sub_00000001413E8E10(void*, void*, void*);   // 0x00000001413E8E10
float sub_0000000141420A80(UNIT*);   // 0x0000000141420A80
bool sub_0000000141421680(void*, int, int);   // 0x0000000141421680
void* sub_0000000141441F30(Object_141441F30*, int, int, unsigned char, float, float*);   // 0x0000000141441F30
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414A0900(void*, void*, int, void*);   // 0x00000001414A0900
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
bool sub_0000000142E88000(Object_142E88000*, int);   // 0x0000000142E88000
// iblis: differs the result is used here
float sub_0000000142EB5540(Object_142EB5540*);   // 0x0000000142EB5540
int sub_0000000142EB5590(Object_142EB5590*);   // 0x0000000142EB5590
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void sub_0000000142F68520(int*, int);   // 0x0000000142F68520
bool sub_0000000142FC4AC0(void*, int, void*, void*, float, float, unsigned char);   // 0x0000000142FC4AC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
void* sub_0000000143005E30(void***);   // 0x0000000143005E30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

struct Layer_141147910
{
    void* ReinstanceUnit(void*, void*, Object_140675AB0, Object_141147910_3);   // 0x0000000141141D30
};
extern Object_141147910_30 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141147910
void sub_0000000141147910(void* pArg1, void* pArg2, Object_141147910_12* unit, void* pArg4, long long nArg5, int nArg6, double fArg7)
{
#line 4516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg2, 0), "instance != nullptr");
#line 4517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(unit, "unit != nullptr");
    int nLocal1 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2));
    if (!*(int*)&nArg5 && sub_00000001413AD810((Object_1413AD810*)sub_000000014067B010(pArg2)) == 17 && nArg6 != 17)
    {
        Object_141147910_2 tLocal3 = {};
        Object_141147910_1 tLocal2;
        *(Object_141147910*)(&tLocal3) = *(Object_141147910*)sub_000000014114E080(pArg1, (Object_14114E080*)(&tLocal2), (UNIT*)unit);
        Object_141147910_3 tLocal4;
        tLocal4 = *(Object_141147910_3*)(&tLocal3);
        Object_141147910_7 tLocal11;
        void* pLocal10 = ((Layer_141147910*)pArg1)->ReinstanceUnit(&tLocal11, unit, Object_140675AB0(pArg2), tLocal4);
        ((Class_1410686D0*)pArg2)->operator=(pLocal10);
        ((SharedRef_140679190*)(&tLocal11))->SharedRef_140679190::~SharedRef_140679190();
    }
    if (!*(int*)&nArg5)
    {
        sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA56910, nArg6);
    }
    else
    {
        if (*(int*)&nArg5 == 1)
        {
            sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA56BD8, nArg6);
        }
        else
        {
            if (*(int*)&nArg5 == 2)
            {
                sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA56B98, nArg6);
            }
        }
    }
    if ((!*(int*)&nArg5 && !nArg6) || (*(int*)&nArg5 == 1 && !nArg6))
    {
        sub_0000000141153FB0(Object_140675AB0(pArg2), 0);
        sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA568E0, 1);
        if (!sub_00000001412549B0(pArg4, nLocal1))
        {
            sub_00000001412704C0(pArg4, nLocal1);
        }
    }
    else
    {
        if ((!*(int*)&nArg5 && nArg6 == 17) || (*(int*)&nArg5 == 1 && nArg6 == 12))
        {
            sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA568E0, 2);
            if (!sub_00000001412549B0(pArg4, nLocal1))
            {
                sub_00000001412704C0(pArg4, nLocal1);
            }
        }
        else
        {
            if (!*(int*)&nArg5 || *(int*)&nArg5 == 1)
            {
                sub_0000000141154690(Object_141199A50(pArg2, 0), g_000000014AA568E0, 0);
            }
        }
    }
    int nLocal12 = 0;
    if (!*(int*)&nArg5 || *(int*)&nArg5 == 1)
    {
        void* pLocal13 = sub_000000014054A2F0((UNIT*)unit, 0);
        void* pLocal14 = unit;
        sub_0000000140AEEEB0((UNIT*)pLocal14, pLocal13, &nLocal12, -1, 1);
    }
    else
    {
        if (*(int*)&nArg5 == 4 && nArg6 != 5 && nArg6 != 3)
        {
            nArg6 = 0;
        }
    }
    unsigned char nLocal15 = 0;
    void* pLocal16 = sub_000000014105EC30(pArg4, nLocal1);
    if (pLocal16)
    {
        bool nLocal17 = sub_00000001413AD810((Object_1413AD810*)sub_000000014067B010(pArg2)) != nArg6 || (!UnitGetType((UNIT*)unit) && sub_00000001409FF140((UNIT*)unit) && UnitGetMode((UNIT const*)unit) != 19);
        if (!UnitGetType((UNIT*)unit) && (void*)unit != sub_000000014039CEC0(sub_0000000140367E00()))
        {
            Object_141147910_8* pLocal18 = (Object_141147910_8*)sub_00000001406E0F70(pArg4, nLocal1);
            if (pLocal18)
            {
                bool nLocal19 = !sub_0000000142EB5590((Object_142EB5590*)(&pLocal18->n08));
                nLocal17 = nLocal17 || !nLocal19;
            }
        }
        float fLocal20 = 0.0f;
        if (sub_0000000141421680(unit, *(int*)&nArg5, nArg6) && sub_00000001413AD830((Object_1413AD830*)pLocal16) == -1)
        {
            int nLocal21 = 16;
            unsigned int nLocal22 = (unsigned int)(long long)sub_0000000140490FC0(UNITS_GetSeed((UNIT*)unit), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1210);
            fLocal20 = (float)nLocal22 / 16.0f;
        }
        else
        {
            if (*(int*)&nArg5 == 4 && nArg6 == 3)
            {
                fLocal20 = 1.0f;
            }
        }
        Object_141147910_9 tLocal23;
        sub_0000000141064CA0((Object_141064CA0*)(&tLocal23));
        tLocal23.n04 = nLocal12;
        Object_141147910_10 tLocal24;
        sub_00000001412A2A20(&tLocal24, &unit, &tLocal23);
        if (((!*(int*)&nArg5 && nArg6 == 10) || (*(int*)&nArg5 == 1 && nArg6 == 7)) && sub_000000014139EE10((Object_14139EE10*)(&tLocal24)))
        {
            nLocal15 = (unsigned char)sub_0000000142FC4AC0(pLocal16, nLocal1, pArg2, &tLocal23, *(float*)&*(int*)&fArg7, fLocal20, (unsigned char)nLocal17);
        }
        if (!nLocal15)
        {
            tLocal23.n00 = 1;
            *(int*)((char*)&tLocal23 + 8) = nArg6;
            if ((!*(int*)&nArg5 && (nArg6 == 2 || nArg6 == 6 || nArg6 == 3)) || (*(int*)&nArg5 == 1 && (nArg6 == 2 || nArg6 == 15)))
            {
                void* pLocal25 = sub_000000014128E5B0(pArg4, nLocal1);
                if (pLocal25)
                {
                    unsigned char nLocal26 = sub_0000000140391EC0((UNIT*)unit) ? true : false;
                    float fLocal27 = sub_0000000141420A80((UNIT*)unit);
                    Object_141147910_11* pLocal28 = (Object_141147910_11*)sub_0000000141441F30((Object_141441F30*)pLocal25, *(int*)&nArg5, nArg6, nLocal26, fLocal27, (float*)(&fArg7));
                    tLocal23.n00 = 3;
                    tLocal23.p08 = (void*)(unsigned long long)pLocal28->n00;
                }
            }
            else
            {
                if ((!*(int*)&nArg5 && nArg6 == 18) || (*(int*)&nArg5 == 1 && nArg6 == 14))
                {
                    sub_000000014139EE10((Object_14139EE10*)(&tLocal24));
                }
            }
            nLocal15 = (unsigned char)sub_0000000142FC4AC0(pLocal16, nLocal1, pArg2, &tLocal23, *(float*)&*(int*)&fArg7, fLocal20, (unsigned char)nLocal17);
        }
        if (!nLocal15)
        {
            static Static_1412B1DF0 s_t14AA58320;
            int nLocal29 = nArg6;
            int nLocal30 = unit->n04;
            Object_141147910_13 tLocal31;
            sub_00000001412630A0(&tLocal31, &nArg5, &nLocal30, &nLocal29);
            void* pLocal33;
            void* pLocal32 = sub_00000001413E8E10(&s_t14AA58320, &pLocal33, &tLocal31);
            void* pLocal35;
            void* pLocal34 = sub_00000001413E3D90(&s_t14AA58320, &pLocal35);
            if (sub_00000001412D38F0(pLocal32, pLocal34))
            {
                Object_141147910_14 tLocal36;
                sub_0000000141255170(&s_t14AA58320, &tLocal36, &tLocal31);
                int nLocal37 = nLocal12;
                void* pLocal38 = sub_000000014102CF90();
                void* pLocal39 = unit;
                void* pLocal40 = sub_000000014102D4E0(pLocal38, (Object_14102D4E0*)pLocal39);
                LogWrite("UnitTranslation", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x125E, "Failed to find an animation state for unit '%s' with weapon class (%d) and mode (%d).", pLocal40, nLocal37, nArg6);
            }
        }
        if ((!*(int*)&nArg5 && (nArg6 == 1 || nArg6 == 5)) || (*(int*)&nArg5 == 1 && nArg6 == 1) || (*(int*)&nArg5 == 2 && !nArg6))
        {
            void* pLocal41 = sub_000000014105EA50(pArg4, nLocal1);
            if (pLocal41)
            {
                bool nLocal42 = !*(int*)&nArg5 && nArg6 == 5;
                sub_000000014106FA90((Object_14106FA90*)pLocal41, nLocal42 ? 2 : 1);
                Object_141147910_15 tLocal43;
                tLocal43 = *(Object_141147910_15*)(&tLocal23);
                sub_000000014106FBA0((Object_14106FBA0*)pLocal41, (Object_14106FBA0_1*)(&tLocal43));
            }
        }
        Object_141147910_17* pLocal44 = (Object_141147910_17*)sub_000000014128DE60(pArg4, nLocal1);
        if (pLocal44)
        {
            pLocal44->f2C = 0.0f;
            pLocal44->f30 = 0.0f;
            pLocal44->f34 = 0.0f;
            Object_141147910_20* pLocal45 = (Object_141147910_20*)UNITS_GetUsedSkill((UNIT*)unit);
            if (pLocal45)
            {
                Object_141147910_18* pLocal46 = (Object_141147910_18*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)unit));
                sub_0000000140387B90((LootFilterString*)(&pLocal44->n38), sub_00000001419D95A0(pLocal46->p1B8, pLocal45->p00->n00, 1));
            }
            else
            {
                sub_0000000140387B90((LootFilterString*)(&pLocal44->n38), (void*)"none");
            }
        }
        if (nLocal15)
        {
            Object_141147910_21* pLocal47 = (Object_141147910_21*)sub_000000014124E750(pArg4, nLocal1);
            float fLocal48 = (float)unit->n68 / 256.0f;
            float fLocal49 = *(float*)&*(int*)&fArg7;
            if (bcIsZeroSafe(fLocal49) && bcIsZeroSafe(fLocal48))
            {
                float fLocal50 = (float)UNITS_GetFrameCount((UNIT const*)unit) / 25.0f;
                float fLocal51 = sub_0000000142EB5540((Object_142EB5540*)(&pLocal47->n08));
                float fLocal52 = fLocal51 / fLocal49;
                float fLocal53 = fLocal50 / fLocal48;
                float fLocal54 = fLocal53 * fLocal49;
                if (pLocal44)
                {
                    pLocal44->f2C = fLocal50;
                    pLocal44->f30 = fLocal48;
                    pLocal44->f34 = fLocal54;
                }
                if (bcAbs(fLocal52 - fLocal53) > 0.100000001f && sub_0000000142EB5590((Object_142EB5590*)(&pLocal47->n08)) == 1)
                {
                    void* pLocal55 = &pLocal47->n08;
                    void* pLocal57;
                    void* pLocal56 = sub_0000000141384750(sub_00000001413AD7B0((Object_1413AD7B0*)pLocal55, &pLocal57));
                    void* pLocal58 = sub_00000001413AD7F0(&pLocal47->n08);
                    void* pLocal59 = sub_0000000143005E30((void***)GetAnimation((AnimationAsset*)pLocal56, pLocal58));
                    void* pLocal60 = sub_000000014102CF90();
                    void* pLocal61 = unit;
                    void* pLocal62 = sub_000000014102D4E0(pLocal60, (Object_14102D4E0*)pLocal61);
                    LogWrite("UnitTranslationAnim", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x12A4, "Unit '%s' HD animation '%s' differs in duration from SD. SD animation length: %.2f, HD animation length: %.2f, SD playback duration: %.2f, HD playback duration: %.2f, expected HD animation length %.2f.", pLocal62, pLocal59, (double)fLocal50, (double)fLocal51, (double)fLocal53, (double)fLocal52, (double)fLocal54);
                    ((sub_00000001413AD7B0_Value*)(&pLocal57))->sub_00000001413AD7B0_Value::~sub_00000001413AD7B0_Value();
                }
            }
        }
    }
    Object_141147910_22* pLocal63 = (Object_141147910_22*)sub_000000014124E8D0(pArg4, nLocal1);
    if (pLocal63->n22)
    {
        void* pLocal64 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        unsigned char nLocal65 = nArg6 != 2 && nArg6 != 5 && nArg6 != 4 ? false : true;
        void* pLocal66 = pLocal64;
        Object_141147910_23* pLocal67 = (Object_141147910_23*)sub_00000001410784E0(pLocal66);
        void* pLocal68 = sub_000000014107A060(pLocal66);
        for (; pLocal67 != pLocal68; pLocal67 = (Object_141147910_23*)(&pLocal67->n04))
        {
            int nLocal69 = pLocal67->n00;
            Object_141147910_24* pLocal70 = (Object_141147910_24*)sub_0000000140672C60(pArg4, nLocal69);
            if (pLocal70)
            {
                void* pLocal71 = pLocal70->p00;
                sub_000000014106FB20((int*)pLocal71, 1, !nLocal65 ? true : false);
            }
        }
    }
    if (*(int*)&nArg5 == 1 && !nArg6 && sub_00000001409D2F20(unit))
    {
        pLocal63->n23 = 1;
        void* pLocal72 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        void* pLocal73 = pLocal72;
        Object_141147910_25* pLocal74 = (Object_141147910_25*)sub_0000000140689B60(pLocal73);
        void* pLocal75 = sub_000000014068AEE0(pLocal73);
        for (; pLocal74 != pLocal75; pLocal74 = (Object_141147910_25*)(&pLocal74->n04))
        {
            int nLocal76 = pLocal74->n00;
            Object_141147910_26* pLocal77 = (Object_141147910_26*)sub_0000000140672C60(pArg4, nLocal76);
            if (pLocal77)
            {
                void* pLocal78 = pLocal77->p00;
                sub_0000000142F68520((int*)pLocal78, 0);
            }
        }
    }
    if (nLocal15 && ((!*(int*)&nArg5 && nArg6 == 17) || (*(int*)&nArg5 == 1 && nArg6 == 12)))
    {
        void* pLocal79 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        Object_141147910_27* pLocal80 = (Object_141147910_27*)sub_0000000140689B60(pLocal79);
        void* pLocal81 = sub_000000014068AEE0(pLocal79);
        for (; pLocal80 != pLocal81; pLocal80 = (Object_141147910_27*)(&pLocal80->n04))
        {
            int nLocal82 = pLocal80->n00;
            sub_0000000141270640(pArg4, nLocal82);
        }
    }
    if (*(int*)&nArg5 == 2 && !nLocal15 && (nArg6 == 1 || nArg6 == 2))
    {
        Object_141147910_28 tLocal83;
        sub_000000014113DD30(pArg1, &tLocal83, (Object_14113DD30_2*)sub_000000014039CEC0(sub_0000000140367E00()), 1, 0);
        void* pLocal84 = sub_000000014149D1E0();
        void* pLocal86;
        if (sub_000000014067AF70(&tLocal83))
        {
            void* pLocal85 = sub_000000014067B010(&tLocal83);
            Object_141147910_29 tLocal87;
            pLocal86 = ((Interface_141147910*)pLocal85)->vf1(&tLocal87);
        }
        else
        {
            Object_141147910_30 tLocal88;
            tLocal88 = g_0000000145E49358;
            pLocal86 = &tLocal88;
        }
        NameRef tLocal89;
        tLocal89 = *(NameRef*)pLocal86;
        NameRef tLocal90;
        tLocal90 = tLocal89;
        void* pLocal91 = sub_000000014107AE10(pArg2);
        NameRef tLocal92;
        tLocal92 = tLocal90;
        sub_00000001414A0900(pLocal84, pLocal91, nLocal1, &tLocal92);
        ((SharedRef_140679190*)(&tLocal83))->SharedRef_140679190::~SharedRef_140679190();
    }
    if (*(int*)&nArg5 == 4 && (nArg6 == 5 || nArg6 == 3) && nLocal15)
    {
        void* pLocal93 = sub_00000001406806C0(sub_000000014067B010(pArg2));
        Object_141147910_35* pLocal94 = (Object_141147910_35*)sub_0000000140689B60(pLocal93);
        void* pLocal95 = sub_000000014068AEE0(pLocal93);
        for (; pLocal94 != pLocal95; pLocal94 = (Object_141147910_35*)(&pLocal94->n04))
        {
            int nLocal96 = pLocal94->n00;
            sub_00000001413AB830(nLocal96, pArg4, 2);
            Object_141147910_36* pLocal97 = (Object_141147910_36*)sub_0000000140672C60(pArg4, nLocal96);
            if (pLocal97)
            {
                void* pLocal98 = sub_000000014124E590(pArg4, nLocal96);
                sub_00000001413AF590((Object_1413AF590*)pLocal98, 1);
                sub_00000001412702E0(pArg4, nLocal96);
                if (sub_0000000142E88000((Object_142E88000*)pLocal97, 256))
                {
                    void* pLocal99 = pLocal97->p00;
                    sub_000000014106FB20((int*)pLocal99, 256, 1);
                    void* pLocal100 = pLocal97->p00;
                    sub_000000014106FB20((int*)pLocal100, 1, 0);
                }
                void* pLocal101 = sub_0000000142F66B40((Object_142F66B40*)pLocal97->p00);
                Object_141147910_37 tLocal103 = {};
                unsigned char nLocal102 = tLocal103.n00;
                unsigned char nLocal104 = nLocal102;
                void* pLocal105 = sub_00000001413E3DD0(pLocal101);
                void* pLocal106 = sub_00000001413D6F40(pLocal101);
                unsigned char nLocal107 = (unsigned char)sub_00000001411E6910((Object_1411E6910*)pLocal106, pLocal105, nLocal104);
                if (!nLocal107)
                {
                    Object_141147910_38* pLocal108 = (Object_141147910_38*)sub_0000000141238C30(pArg4, nLocal96);
                    sub_000000014102CF90();
                    sub_0000000140BC8B50(&pLocal108->n00, sub_00000001413ADBC0());
                    void* pLocal109 = sub_000000014105E810(pArg4, nLocal96);
                    if (pLocal109)
                    {
                        Object_141147910_39* pLocal110 = (Object_141147910_39*)sub_000000014128CB90(pArg4, nLocal1);
                        if (pLocal110)
                        {

__m128 vCenter = sub_00000001413D5590(pLocal110->n00, pLocal110->n10, 0.5f);
__m128 vRotation = g_0000000145E5BA10;
__m128 vNeg = bcNegate(vCenter);
__m128 vOffset = vNeg;
Transform64 tLocal121 = sub_00000001413D5780(vOffset, vRotation);
                            sub_000000014106FAB0((Object_14106FAB0_1*)pLocal109, &tLocal121);
                        }
                    }
                }
            }
        }
    }
    ((SharedRef_140679190*)pArg2)->SharedRef_140679190::~SharedRef_140679190();
}
