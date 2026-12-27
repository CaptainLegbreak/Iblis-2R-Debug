// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14033A3B0;
struct Object_140675A40;
struct Object_140680A10;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_14106F770;
struct Object_141154280;
struct Object_1412A1E80;
struct Object_1412A1E80_1;
struct Object_1413AE450;
struct Object_1413AF2A0_1;
struct Object_1413AF4D0_1;
struct Object_141440DF0;
struct Object_142E8A970;
struct Object_142FC49E0;
struct ROOM;
struct UNIT;
struct Object_1411436D0;
struct Object_1411436D0_1;
struct Object_1411436D0_2;
struct Object_1411436D0_3;
struct Object_1411436D0_4;
struct Object_1411436D0_5;
struct Object_1411436D0_6;
struct Object_1411436D0_7;
struct Object_1411436D0_8;
struct Object_1411436D0_9;
struct Object_1411436D0_10;
struct Object_1411436D0_11;
struct Object_1411436D0_12;
struct Object_1411436D0_13;
struct Object_1411436D0_14;
struct Object_1411436D0_15;
struct Object_1411436D0_16;
struct Object_1411436D0_17;
struct Object_1411436D0_17;
struct Object_1411436D0_19;
struct Object_1411436D0_19;
struct Object_1411436D0_21;
struct Object_1411436D0_22;
struct Object_1411436D0_23;
struct Object_1411436D0_24;
struct Object_1411436D0_25;
struct Object_140675A40
{
    Object_140675A40(void*);   // 0x0000000140675A40
    Object_140675A40(const Object_140675A40&);
    void* _unk0x00[3];
};
struct Object_1411436D0
{
    void* _unk0x00[2];
};
struct Object_1411436D0_1
{
    void* _unk0x00[2];
};
struct Object_1411436D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_1411436D0_25* p10;           // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x13];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x5F];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x87];
    unsigned char n120;                 // 0x120
};
struct Object_1411436D0_3
{
    void* _unk0x00[2];
};
struct Object_1411436D0_4
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};
struct Object_1411436D0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x1B3];
    unsigned char n1BB;                 // 0x1BB
};
struct Object_1411436D0_6
{
    void* p00;                          // 0x00
};
struct Object_1411436D0_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1411436D0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1411436D0_9
{
    long long _unk0x00[24];
};
struct Object_1411436D0_10
{
    void* _unk0x00[2];
};
struct Object_1411436D0_11
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_1411436D0_12
{
    int n00;                            // 0x00
};
struct Object_1411436D0_13
{
    Object_1411436D0_13() = default; Object_1411436D0_13(int);
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
    unsigned char _unk0x03;
    unsigned char _unk0x04;
    unsigned char _unk0x05;
    unsigned char _unk0x06;
    unsigned char _unk0x07;
    unsigned char _unk0x08;
    unsigned char _unk0x09;
    unsigned char _unk0x0A;
    unsigned char _unk0x0B;
    unsigned char _unk0x0C;
    unsigned char _unk0x0D;
    unsigned char _unk0x0E;
    unsigned char _unk0x0F;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned char _unk0x12;
    unsigned char _unk0x13;
    unsigned char _unk0x14;
    unsigned char _unk0x15;
    unsigned char _unk0x16;
    unsigned char _unk0x17;
    unsigned char _unk0x18;
    unsigned char _unk0x19;
    unsigned char _unk0x1A;
    unsigned char _unk0x1B;
    unsigned char _unk0x1C;
    unsigned char _unk0x1D;
    unsigned char _unk0x1E;
    unsigned char _unk0x1F;
    unsigned char _unk0x20;
    unsigned char _unk0x21;
    unsigned char _unk0x22;
};
struct Object_1411436D0_14
{
    long long _unk0x00[10];
};
struct Object_1411436D0_15
{
    void* _unk0x00[3];
};
struct Object_1411436D0_16
{
    long long _unk0x00[12];
};
struct Object_1411436D0_17
{
    void* _unk0x00[12];
};
struct Object_1411436D0_19
{
    void* _unk0x00[2];
};
struct Object_1411436D0_21
{
    int _unk0x00[3];
};
struct Object_1411436D0_22
{
    void* _unk0x00[2];
};
struct Object_1411436D0_23
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    float f84;                          // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x83];
    float f10C;                         // 0x10C
};
struct Object_1411436D0_24
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
};
struct Object_1411436D0_25
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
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
extern char g_0000000145E6B378[];   // 0x0000000145E6B378
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* Class_143502400_0(void*, void*);   // 0x0000000140426320
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
// iblis: differs the types here are placeholders, and the code is the same
void* Object_140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014095E250(unsigned char, int);   // 0x000000014095E250
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_000000014101E560(void*);   // 0x000000014101E560
void* sub_0000000141059330(void*, int);   // 0x0000000141059330
void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105EBC0(void*, int);   // 0x000000014105EBC0
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void sub_0000000141066930(void*);   // 0x0000000141066930
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106F4D0(void*);   // 0x000000014106F4D0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141092B90(void*);   // 0x0000000141092B90
void sub_00000001411401A0(void*, UNIT*, void*);   // 0x00000001411401A0
namespace UnitTranslationLayer { 
void BeginCreateUnitInstance(void*, void*, void*, Object_1411436D0_21, void*, void*, int, void*, unsigned char, void*);   // 0x0000000141142B90
// iblis: differs a struct is passed by value
}
void sub_0000000141152040(void*, UNIT*, void*, int, int, int, int);   // 0x0000000141152040
// iblis: differs the caller passes 4 bytes
bool sub_0000000141154280(Object_141154280*, void*);   // 0x0000000141154280
void sub_0000000141195400(void*, void*);   // 0x0000000141195400
void sub_0000000141199B80(void*, void*, void*);   // 0x0000000141199B80
void* sub_000000014119C960(void*, void*);   // 0x000000014119C960
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014119DBC0(void*, void*);   // 0x000000014119DBC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001411D9C50(void*);   // 0x00000001411D9C50
void sub_000000014121A180(void*);   // 0x000000014121A180
void sub_000000014121A190(void*);   // 0x000000014121A190
void* sub_000000014121B3F0(void*);   // 0x000000014121B3F0
void sub_0000000141234B50(void*, int);   // 0x0000000141234B50
void sub_0000000141234BA0(void*, int);   // 0x0000000141234BA0
void sub_0000000141234C40(void*, int);   // 0x0000000141234C40
void sub_0000000141234FE0(void*, int);   // 0x0000000141234FE0
void* sub_00000001412351B0(void*, int);   // 0x00000001412351B0
void* sub_0000000141235630(void*, int);   // 0x0000000141235630
void sub_0000000141235810(void*, int);   // 0x0000000141235810
void* sub_000000014124F900(void*, int);   // 0x000000014124F900
void* sub_000000014124FA20(void*, int);   // 0x000000014124FA20
bool sub_0000000141254F50(void*, int);   // 0x0000000141254F50
bool sub_0000000141255010(void*, int);   // 0x0000000141255010
bool sub_0000000141255070(void*, int);   // 0x0000000141255070
void* sub_000000014128CEC0(void*, int);   // 0x000000014128CEC0
void* sub_000000014128D3E0(void*, int);   // 0x000000014128D3E0
void* sub_000000014128E390(void*, int);   // 0x000000014128E390
void* sub_000000014128E540(void*, int);   // 0x000000014128E540
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
void* sub_00000001412A1E80(Object_1412A1E80*, void*, Object_1412A1E80_1*);   // 0x00000001412A1E80
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001412C4780(void*);   // 0x00000001412C4780
void* sub_0000000141381830(void*, void*);   // 0x0000000141381830
bool sub_0000000141383910(void*);   // 0x0000000141383910
void* sub_0000000141384770(void*);   // 0x0000000141384770
void sub_00000001413A2A10(void*, Object_140675A40);   // 0x00000001413A2A10
// iblis: differs an object is passed by value
void* sub_00000001413ADAE0(void*);   // 0x00000001413ADAE0
int sub_00000001413ADB30(void*);   // 0x00000001413ADB30
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
bool sub_00000001413AE720(void*);   // 0x00000001413AE720
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_00000001413AF2A0(Object_1413AF2A0_1*, int, int);   // 0x00000001413AF2A0
void sub_00000001413AF360(void*, int);   // 0x00000001413AF360
void sub_00000001413AF4D0(Object_1413AF4D0_1*, int, int);   // 0x00000001413AF4D0
void* sub_0000000141400400(void*);   // 0x0000000141400400
void sub_0000000141440DF0(Object_141440DF0*, void*);   // 0x0000000141440DF0
void sub_0000000141446B90(void*, void*, void*, float);   // 0x0000000141446B90
// iblis: differs the types here are placeholders, and the code is the same
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace UnitDefinition { 
void PlaceInstance(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001417B0500
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_0000000142A4DF50(void*, void*, int, void*);   // 0x0000000142A4DF50
void* sub_0000000142DA02D0(void*, void*);   // 0x0000000142DA02D0
void sub_0000000142E8A970(Object_142E8A970*);   // 0x0000000142E8A970
void sub_0000000142E8B950(int, void*, float, unsigned char, float);   // 0x0000000142E8B950
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

namespace UnitTranslationLayer { void* ProcessUnitCreation(void* pArg1, void* pArg2, Object_1411436D0_2* pArg3, unsigned char nArg4); }
extern char g_0000000145E6B678[];   // 0x0000000145E6B678

// 0x00000001411436D0
void* UnitTranslationLayer::ProcessUnitCreation(void* pArg1, void* pArg2, Object_1411436D0_2* pArg3, unsigned char nArg4)
{
    Object_1411436D0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6B378, 1);
    Object_1411436D0_1 tLocal2;
    sub_0000000141062FF0(&tLocal2, &pArg3->n00);
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_000000014106B380(&tLocal2) && sub_000000014106F770((Object_14106F770*)sub_000000014106B440(&tLocal2)), "definition && definition->IsLoaded()");
    int nLocal3 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(&tLocal2));
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal5 = sub_000000014106B440(&tLocal2);
    Object_1411436D0_3 tLocal6;
    UnitDefinition::PlaceInstance(pLocal5, &tLocal6, pLocal4, &pArg3->n38, &pArg3->n98, &pArg3->n18, &pArg3->n24, (void*)"", nArg4);
    unsigned char nLocal7 = pArg3->p10 ? UnitGetGameVersion((UNIT const*)pArg3->p10) : sub_000000014036B020();
    if (pArg3->p10)
    {
        void* pLocal8 = sub_000000014067B010(&tLocal6);
        int nLocal9 = UnitGetIdEx((UNIT*)pArg3->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x7D3);
        sub_00000001413AF360(pLocal8, nLocal9);
        Object_1411436D0_4* pLocal10 = (Object_1411436D0_4*)UnitGetRoom((UNIT*)pArg3->p10);
        if (pLocal10)
        {
            void* pLocal11 = sub_000000014067B010(&tLocal6);
            int nLocal12 = pLocal10->n94;
            int nLocal13 = pLocal10->n90;
            sub_00000001413AF4D0((Object_1413AF4D0_1*)pLocal11, nLocal13, nLocal12);
        }
    }
    int nLocal14 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6));
    Object_1411436D0_5* pLocal15 = (Object_1411436D0_5*)sub_000000014039C750(sub_00000001413ADB30(sub_000000014067B010(&tLocal6)), 2);
    if (pLocal15 && pLocal15->n00 == 2 && pLocal15->n04 == 59)
    {
        unsigned int nLocal16 = pLocal15->n1BB;
        Object_1411436D0_6* pLocal17 = (Object_1411436D0_6*)sub_000000014105E880(pLocal4, nLocal14);
        void* pLocal18 = sub_000000014128E390(pLocal4, nLocal14);
        if (pLocal17 && pLocal18)
        {
#line 2021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)nLocal16 < sub_0000000141400400(pLocal18), "vfxIndex < variantVfx->assets.size()");
            void* pLocal19 = pLocal18;
#line 2022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            D2_ASSERT_TEXT(sub_00000001413AE720(sub_0000000141384770(sub_0000000141381830(pLocal19, (void*)(unsigned long long)nLocal16))), "variantVfx->assets[vfxIndex]->IsReady()");
            if (pLocal17->p00)
            {
                void* pLocal20 = pLocal18;
                void* pLocal21 = sub_0000000141381830(pLocal20, (void*)(unsigned long long)nLocal16);
                void* pLocal22 = sub_00000001413AE220(pLocal17->p00);
                if (sub_000000014119DBC0(pLocal22, pLocal21))
                {
                    sub_0000000142E8A970((Object_142E8A970*)pLocal17);
                }
            }
            if (!pLocal17->p00)
            {
                void* pLocal23 = sub_00000001413AF190();
                void* pLocal25;
                void* pLocal24 = &pLocal25;
                void* pLocal26 = pLocal18;
                void* pLocal27 = sub_00000001412AECA0(pLocal24, sub_0000000141381830(pLocal26, (void*)(unsigned long long)nLocal16));
                pLocal17->p00 = sub_0000000142DA02D0(pLocal23, pLocal27);
            }
        }
    }
    void* pLocal28 = sub_00000001406806C0(sub_000000014067B010(&tLocal6));
    Object_1411436D0_7* pLocal29 = (Object_1411436D0_7*)sub_0000000140689B60(pLocal28);
    void* pLocal30 = sub_000000014068AEE0(pLocal28);
    for (; pLocal29 != pLocal30; pLocal29 = (Object_1411436D0_7*)(&pLocal29->n04))
    {
        int nLocal31 = pLocal29->n00;
        sub_0000000141234B50(pLocal4, nLocal31);
        if (!nLocal3)
        {
            sub_0000000141234C40(pLocal4, nLocal31);
        }
        else
        {
            if (nLocal3 == 1)
            {
                sub_0000000141234BA0(pLocal4, nLocal31);
                if (sub_0000000141254F50(pLocal4, nLocal31) || sub_0000000141255070(pLocal4, nLocal31) || sub_0000000141255010(pLocal4, nLocal31))
                {
                    sub_000000014121A180(sub_000000014124FA20(pLocal4, nLocal31));
                    sub_000000014121A190(sub_000000014105ACF0(pLocal4, nLocal31));
                }
            }
            else
            {
                if (nLocal3 == 5)
                {
                    sub_00000001412351B0(pLocal4, nLocal31);
                }
            }
        }
        Object_1411436D0_8* pLocal32 = (Object_1411436D0_8*)sub_000000014128D3E0(pLocal4, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal6)));
        if (pLocal32 && sub_0000000141154280((Object_141154280*)pLocal32, pArg3->p10))
        {
            sub_0000000142E8B950(nLocal31, pLocal4, pLocal32->f00, pLocal32->n08, pLocal32->f04);
        }
    }
    Object_1411436D0_9 tLocal33;
    Class_143502400_0(&tLocal33, sub_000000014106F4D0(sub_000000014106B440(&tLocal2)));
    void* pLocal35;
    void* pLocal34 = sub_0000000142A4DF50(&pLocal35, pLocal4, nLocal14, &tLocal33);
    FreeBuffer(*(Buffer*)(&tLocal33));
    if (sub_000000014106B280(&pLocal35))
    {
        void* pLocal36 = sub_0000000141059330(pLocal4, nLocal14);
        sub_0000000142FC49E0((Object_142FC49E0*)pLocal36, &pLocal35);
    }
    sub_0000000141066930(&pLocal35);
    void* pLocal37 = sub_000000014105EBC0(pLocal4, nLocal14);
    if (pLocal37)
    {
        sub_0000000141440DF0((Object_141440DF0*)pLocal37, &tLocal6);
    }
    Object_1411436D0_10 tLocal38;
    ZoneScoped((Object_14033A3B0*)(&tLocal38), g_0000000145E6B678, 1);
    void* pLocal39 = sub_00000001406806C0(sub_000000014067B010(&tLocal6));
    Object_1411436D0_11* pLocal40 = (Object_1411436D0_11*)sub_0000000140689B60(pLocal39);
    void* pLocal41 = sub_000000014068AEE0(pLocal39);
    Object_1411436D0_13 tLocal45;
    for (; pLocal40 != pLocal41; pLocal40 = (Object_1411436D0_11*)(&pLocal40->n04))
    {
        Object_1411436D0_12* pLocal42 = (Object_1411436D0_12*)pLocal40;
        void* pLocal43 = sub_000000014128E820(pLocal4, pLocal42->n00);
        if (pLocal43)
        {
            void* pLocal44 = sub_00000001413ADAE0(pLocal43);
            sub_0000000141199B80(&tLocal45, &tLocal6, 0);
            Object_1411436D0_15 tLocal47;
            Object_1411436D0_14 tLocal46;
            sub_0000000141195400(&tLocal46, sub_00000001412A1E80((Object_1412A1E80*)(&tLocal47), &tLocal45, (Object_1412A1E80_1*)pLocal42));
            sub_00000001412C4780(&tLocal47);
            Object_1411436D0_16 tLocal48 = {};
            Object_1411436D0_17 tLocal49;
            tLocal49 = *(Object_1411436D0_17*)(&tLocal48);
            Object_1411436D0_19 tLocal50;
            tLocal50 = *(Object_1411436D0_19*)(&pArg3->n24);
            Object_1411436D0_22 tLocal51;
            UnitTranslationLayer::BeginCreateUnitInstance(pArg1, &tLocal51, pLocal44, *(Object_1411436D0_21*)(&pArg3->n18), &tLocal50, 0, 4, &tLocal49, 0, &tLocal46);
            ((SharedRef_140679190*)(&tLocal51))->SharedRef_140679190::~SharedRef_140679190();
            sub_0000000141092B90(&tLocal46);
            sub_000000014101E560(&tLocal45);
        }
        Object_1411436D0_23* pLocal52 = (Object_1411436D0_23*)sub_000000014128CEC0(pLocal4, pLocal42->n00);
        if (pLocal52)
        {
            void* pLocal53 = sub_000000014128E540(pLocal4, nLocal14);
            if (pLocal53)
            {
                sub_0000000141446B90(pLocal53, &tLocal6, &pLocal52->n00, pLocal52->f84);
                sub_0000000141446B90(pLocal53, &tLocal6, &pLocal52->n88, pLocal52->f10C);
            }
        }
    }
    sub_000000014033AAB0(&tLocal38);
    void* pLocal54 = sub_000000014124F900(pLocal4, nLocal14);
    if (false)
    {
        sub_00000001411D9C50(pLocal54);
    }
    Object_1411436D0_24* pLocal55 = (Object_1411436D0_24*)sub_0000000141235630(pLocal4, nLocal14);
    pLocal55->p00 = pArg3->p10;
    sub_000000014119C960(&pLocal55->n08, &tLocal6);
    *(Object_1411436D0_21*)(&pLocal55->n18) = *(Object_1411436D0_21*)(&pArg3->n18);
    *(Object_1411436D0_19*)(&pLocal55->n24) = *(Object_1411436D0_19*)(&pArg3->n24);
    if (pArg3->p10)
    {
        sub_00000001411401A0(pArg1, (UNIT*)pArg3->p10, pLocal4);
        if ((void*)pArg3->p10 == sub_000000014039CEC0(sub_0000000140367E00()))
        {
            sub_0000000141234FE0(pLocal4, nLocal14);
        }
        if (UnitGetType((UNIT*)pArg3->p10) == 4 && sub_000000014095E250(nLocal7, UnitGetClassEx((UNIT*)pArg3->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x87A)))
        {
            sub_0000000141235810(pLocal4, nLocal14);
        }
        int nLocal56 = nLocal3;
        int nLocal57 = pArg3->p10->n04;
        int nLocal58 = pArg3->p10->n0C;
        D2COMMON_11013_ConvertMode(pArg3->p10, (Object_1409D7940_3*)(&nLocal56), (Object_1409D7940_4*)(&nLocal57), (Object_1409D7940_5*)(&nLocal58), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x882);
        void* pLocal59 = sub_000000014067B010(&tLocal6);
        int nLocal60 = nLocal57;
        int nLocal61 = nLocal56;
        sub_00000001413AF2A0((Object_1413AF2A0_1*)pLocal59, nLocal61, nLocal60);
        sub_0000000141152040(pArg1, (UNIT*)pArg3->p10, &tLocal6, nLocal3, pArg3->p10->n0C, nLocal56, nLocal58);
    }
    if (sub_0000000141383910(&pArg3->n120))
    {
        Object_140675AB0(&tLocal45.n10, &tLocal6);
        void* pLocal62 = &pArg3->n120;
        sub_00000001413A2A10(pLocal62, Object_140675A40(sub_000000014121B3F0(&tLocal45.n10)));
        ((SharedRef_140679190*)(&tLocal45.n10))->SharedRef_140679190::~SharedRef_140679190();
    }
    sub_0000000140675A40(pArg2, &tLocal6);
    ((SharedRef_140679190*)(&tLocal6))->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_141066C60*)(&tLocal2))->SharedRef_141066C60::~SharedRef_141066C60();
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
