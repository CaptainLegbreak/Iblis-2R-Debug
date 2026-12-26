// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_14102DDA0_4;
struct Object_14102DDA0_6;
struct Object_141065160;
struct Object_14106F770;
struct Object_1411414C0_1;
struct Object_1411414C0_2;
struct Object_1411436D0_2;
struct Object_1411526A0;
struct Object_141236780;
struct Object_1412A3A20;
struct Object_1412C2B90;
struct Object_1412C2B90_2;
struct Object_1412C2B90_3;
struct Object_1412C2B90_4;
struct Object_1412C2C90;
struct Object_141420420;
struct Object_1414205F0;
struct Object_141420670_1;
struct ROOM;
struct UNIT;
struct Object_141142B90;
struct Object_141142B90_1;
struct Object_141142B90_2;
struct Object_141142B90_3;
struct Object_141142B90_4;
struct Object_141142B90_5;
struct Object_141142B90_6;
struct Object_141142B90_7;
struct Object_141142B90_8;
struct Object_141142B90_9;
struct Object_141142B90_10;
struct Object_141142B90_11;
struct Object_141142B90_12;
struct Object_141142B90_13;
struct Object_141142B90_12;
struct Object_141142B90_15;
struct Object_141142B90_16;
struct Object_141142B90_15;
struct Object_141142B90_18;
struct Object_141142B90_19;
struct Object_141142B90_20;
struct Object_141142B90_21;
struct Object_141142B90_22;
struct Object_141142B90_23;
struct Object_141142B90_24;
struct Object_141142B90_25;
struct Object_141142B90_26;
struct Object_141142B90_27;
struct Object_141142B90_28;
struct Object_141142B90_29;
struct Object_141142B90_30;
struct Object_141142B90_31;
struct Object_141142B90_32;
struct Object_141142B90_33;
struct Object_141142B90_34;
struct Object_141142B90_35;
struct Object_141142B90_36;
struct Object_141142B90_37;
struct Object_141142B90_38;
struct Object_141142B90_39;
struct Object_141142B90_30;
struct Object_141142B90_41;
struct Object_141142B90_42;
struct Object_141142B90_43;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[38];
};
struct Object_141142B90
{
    void* _unk0x00[2];
};
struct Object_141142B90_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x83];
};
struct Object_141142B90_2
{
    int n00;                            // 0x00
};
struct Object_141142B90_3
{
    char _unk0x00[0x18];
    Object_141142B90_4* p18;            // 0x18
};
struct Object_141142B90_4
{
    char _unk0x00[0x80];
    Object_141142B90_5* p80;            // 0x80
    char _unk0x88[0x10];
    Object_141142B90_7* p98;            // 0x98
};
struct Object_141142B90_5
{
    Object_141142B90_6* p00;            // 0x00
};
struct Object_141142B90_6
{
    char _unk0x00[0x98];
    Object_141142B90_8* p98;            // 0x98
};
struct Object_141142B90_7
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
};
struct Object_141142B90_8
{
    char _unk0x00[0x1E0];
    int n1E0;                           // 0x1E0
};
struct Object_141142B90_9
{
    long long _unk0x00[18];
};
struct Object_141142B90_10
{
    int _unk0x00[33];
};
struct Object_141142B90_11
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
};
struct Object_141142B90_12
{
    int _unk0x00[3];
};
struct Object_141142B90_13
{
    Object_141142B90_13() = default; Object_141142B90_13(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141142B90_15
{
    long long _unk0x00[2];
};
struct Object_141142B90_16
{
    void* _unk0x00[2];
};
struct Object_141142B90_18
{
    void* _unk0x00[2];
};
struct Object_141142B90_19
{
    void* _unk0x00[2];
};
struct Object_141142B90_20
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x77];
};
struct Object_141142B90_21
{
    void* _unk0x00[2];
};
struct Object_141142B90_22
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_141142B90_23
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_141142B90_24
{
    void* _unk0x00[2];
};
struct Object_141142B90_25
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_141142B90_26
{
    char _unk0x00[0x48];
    Object_141142B90_27* p48;           // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_141142B90_27
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141142B90_28
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141142B90_29
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_141142B90_30
{
    void* _unk0x00[17];
};
struct Object_141142B90_31
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[11];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[11];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[11];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[11];
    unsigned char n190;                 // 0x190
    unsigned char _unk0x191;
    unsigned short _unk0x192;
    int _unk0x194;
    void* _unk0x198[11];
    unsigned char n1F0;                 // 0x1F0
    unsigned char _unk0x1F1;
    unsigned short _unk0x1F2;
    int _unk0x1F4;
    void* _unk0x1F8[16];
    unsigned char n278;                 // 0x278
    unsigned char _unk0x279;
    unsigned short _unk0x27A;
    int _unk0x27C;
    void* _unk0x280[16];
    unsigned char n300;                 // 0x300
    unsigned char _unk0x301;
    unsigned short _unk0x302;
    int _unk0x304;
    void* _unk0x308[16];
    unsigned char n388;                 // 0x388
    unsigned char _unk0x389;
    unsigned short _unk0x38A;
    int _unk0x38C;
    void* _unk0x390[16];
};
struct Object_141142B90_32
{
    void* _unk0x00[12];
};
struct Object_141142B90_33
{
    void* _unk0x00[2];
};
struct Object_141142B90_34
{
    void* _unk0x00[2];
};
struct Object_141142B90_35
{
    void* _unk0x00[2];
};
struct Object_141142B90_36
{
    void* _unk0x00[2];
};
struct Object_141142B90_37
{
    Object_141142B90_37() = default; Object_141142B90_37(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18;
};
struct Object_141142B90_38
{
    Object_141142B90_38() = default; Object_141142B90_38(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_141142B90_39
{
    Object_141142B90_39() = default; Object_141142B90_39(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct alignas(16) Object_141142B90_41
{
    void* _unk0x00[2];
};
struct Object_141142B90_42
{
    long long _unk0x00[36];
};
struct Object_141142B90_43
{
    void* _unk0x00[2];
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_0000000145E6B2E8[];   // 0x0000000145E6B2E8
extern char g_0000000145E6B310[];   // 0x0000000145E6B310
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
float sub_0000000140535100(float);   // 0x0000000140535100
void* Object_140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014090C7F0(void*);   // 0x000000014090C7F0
// iblis: differs the caller takes 8 bytes
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void* sub_000000014102CF90();   // 0x000000014102CF90
unsigned char sub_000000014102DDA0(Object_14102DDA0_4*, void*, Object_14102DDA0_6*, void*);   // 0x000000014102DDA0
void* sub_000000014104D1E0(void*, void*);   // 0x000000014104D1E0
void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void* Temp_140679190(void*, void*);   // 0x00000001410630C0
void* sub_0000000141068610(void*, void*);   // 0x0000000141068610
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void sub_0000000141093F20(void*);   // 0x0000000141093F20
namespace UnitTranslationLayer { 
void SpawnDeadUnitVFX(Object_1411414C0_2*, Object_1411414C0_1*, void*);   // 0x00000001411414C0
}
namespace UnitTranslationLayer { 
void* ProcessUnitCreation(void*, void*, Object_1411436D0_2*, unsigned char);   // 0x00000001411436D0
}
void sub_00000001411526A0(void*, Object_1411526A0*, int);   // 0x00000001411526A0
bool sub_000000014119CFF0(void*, void*);   // 0x000000014119CFF0
void* sub_00000001411B0170(void*, Object_141065160, int, int);   // 0x00000001411B0170
// iblis: differs an object is passed by value
void* sub_000000014121AF50(void*);   // 0x000000014121AF50
void* sub_0000000141236780(Object_141236780*, void*, void*, void*, void*, void*, void*);   // 0x0000000141236780
void* sub_00000001412A3A20(Object_1412A3A20*, void*);   // 0x00000001412A3A20
void* sub_00000001412C2B90(Object_1412C2B90*, void*, void*, Object_141142B90_12, Object_1412C2B90_2*, Object_1412C2B90_3*, Object_1412C2B90_4*);   // 0x00000001412C2B90
// iblis: differs a struct is passed by value
void* sub_00000001412C2C90(Object_1412C2C90*);   // 0x00000001412C2C90
void* sub_00000001412CED60(void*, void*);   // 0x00000001412CED60
void* sub_00000001413AD020(unsigned char, int);   // 0x00000001413AD020
void* sub_0000000141420420(Object_141420420*);   // 0x0000000141420420
float sub_0000000141420550(void*);   // 0x0000000141420550
void* sub_00000001414205F0(Object_1414205F0*, float);   // 0x00000001414205F0
void* sub_0000000141420670(Object_141420670_1*, void*, void*, unsigned char);   // 0x0000000141420670
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace UnitTranslationLayer { void* BeginCreateUnitInstance(Object_141142B90_22* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_141142B90_2* pArg6, int nArg7, Object_141142B90_11* pArg8, unsigned char nArg9, void* pArg10); }
// 0x0000000141142B90
void* UnitTranslationLayer::BeginCreateUnitInstance(Object_141142B90_22* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_141142B90_2* pArg6, int nArg7, Object_141142B90_11* pArg8, unsigned char nArg9, void* pArg10)
{
    Object_141142B90 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E6B2E8, 1);
    Object_141142B90_1 tLocal2;
    sub_00000001412C2C90((Object_1412C2C90*)(&tLocal2));
    unsigned char nLocal3 = pArg6 ? UnitGetGameVersion((UNIT const*)pArg6) : sub_000000014036B020();
    if (pArg6)
    {
        if (pArg6->n00 == 5)
        {
            void* pLocal4 = UnitGetRoom((UNIT*)pArg6);
            Object_141142B90_3* pLocal5 = (Object_141142B90_3*)pLocal4;
            if (pLocal5->p18 && pLocal5->p18->p98 && pLocal5->p18->p80 && pLocal5->p18->p80->p00 && pLocal5->p18->p80->p00->p98)
            {
                if (pLocal5->p18->p98->n1E0 != pLocal5->p18->p80->p00->p98->n1E0)
                {
                    tLocal2.n00 = 1;
                }
                else
                {
                    tLocal2.n00 = 2;
                }
            }
        }
        else
        {
            if (pArg6->n00 == 3)
            {
                int nLocal6 = sub_0000000140AF0260((UNIT*)pArg6);
                void* pLocal7 = sub_00000001413AD020(nLocal3, nLocal6);
                if (!bcIsStrNullOrEmpty((char*)pLocal7))
                {
                    Object_141142B90_9 tLocal8;
                    sub_00000001412A3A20((Object_1412A3A20*)(&tLocal8), pLocal7);
                    *(Object_141142B90_10*)(&tLocal2.n04) = *(Object_141142B90_10*)(&tLocal8);
                }
            }
        }
        pArg8->p58 = 0;
        pArg8->p40 = 0;
        pArg8->p48 = 0;
        pArg8->p50 = 0;
        bool nLocal9 = pArg6->n00 == 3;
        void* pLocal10 = sub_0000000141420420((Object_141420420*)pArg6);
        Object_141142B90_12 tLocal12;
        Object_141142B90_13 tLocal11;
        tLocal12 = *(Object_141142B90_12*)sub_0000000141420670((Object_141420670_1*)(&tLocal11), pLocal10, pArg6, (unsigned char)nLocal9);
        *(Object_141142B90_12*)pArg4 = tLocal12;
        float fLocal13 = sub_0000000141420550(pArg6);
        if (pArg6->n00 == 2)
        {
            fLocal13 -= sub_0000000140535100(45.0f);
        }
        Object_141142B90_15 tLocal15;
        Object_141142B90_16 tLocal14;
        tLocal15 = *(Object_141142B90_15*)sub_00000001414205F0((Object_1414205F0*)(&tLocal14), fLocal13);
        *(Object_141142B90_15*)pArg5 = tLocal15;
    }
    Object_141142B90_18 tLocal16;
    sub_000000014104D1E0(&tLocal16, pArg3);
    if (sub_000000014119CFF0(&tLocal16, 0) || !sub_000000014106F770((Object_14106F770*)sub_000000014106B440(&tLocal16)))
    {
        Object_141142B90_19 tLocal17;
        ZoneScoped((Object_14033A3B0*)(&tLocal17), g_0000000145E6B310, 1);
        Object_141142B90_20 tLocal18;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal18), pArg3);
        tLocal18.nB8 = 255;
        sub_00000001411526A0(pArg1, (Object_1411526A0*)(&tLocal18), nArg7);
        if (!nArg9)
        {
            Object_141142B90_21 tLocal19;
            sub_0000000141068610(&tLocal16, sub_00000001411B0170(&tLocal19, Object_141065160(&tLocal18), 1, nArg7));
            ((SharedRef_141066C60*)(&tLocal19))->SharedRef_141066C60::~SharedRef_141066C60();
            void* pLocal20 = &pArg1->nA0;
            Object_141142B90_23* pLocal21 = (Object_141142B90_23*)sub_0000000141236780((Object_141236780*)pLocal20, &tLocal16, &pArg6, pArg4, pArg5, pArg8, &tLocal2);
            sub_00000001412CED60(&pLocal21->n120, sub_000000014121AF50(pArg10));
            Temp_140679190(pArg2, 0);
            ((Object_141321170_1404270D0*)(&tLocal18))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            sub_000000014033AAB0(&tLocal17);
            ((SharedRef_141066C60*)(&tLocal16))->SharedRef_141066C60::~SharedRef_141066C60();
            sub_000000014033AAB0(&tLocal1);
            return pArg2;
        }
        else
        {
            void* pLocal22;
            sub_00000001403EF270(&pLocal22);
            Object_141142B90_24 tLocal23;
            sub_0000000141068610(&tLocal16, sub_00000001411B0170(&tLocal23, Object_141065160(&tLocal18), 0, nArg7));
            ((SharedRef_141066C60*)(&tLocal23))->SharedRef_141066C60::~SharedRef_141066C60();
            void* pLocal25;
            void* pLocal24;
            sub_00000001404ED0E0(&pLocal24, sub_00000001403EF270(&pLocal25), &pLocal22);
            int nLocal27;
            float fLocal26 = sub_00000001404EFC40(sub_00000001404ED350(&nLocal27, &pLocal24));
            LogWrite("UnitTranslationLayer", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x798, "Unit definition was cache miss. Performed blocking load that took %2.2f ms. (%s)", (double)fLocal26, pArg3);
        }
        ((Object_141321170_1404270D0*)(&tLocal18))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        sub_000000014033AAB0(&tLocal17);
    }
    unsigned char nLocal28 = 1;
    if (pArg6)
    {
        if (pArg6->n00 == 2)
        {
            void* pLocal29 = sub_000000014102CF90();
            void* pLocal30 = UnitGetRoom((UNIT*)pArg6);
            if (pLocal30)
            {
                Object_141142B90_26* pLocal31 = (Object_141142B90_26*)((Object_141142B90_25*)UnitGetRoom((UNIT*)pArg6))->p18;
                if (pLocal31 && pLocal31->n7C == 2)
                {
                    Object_141142B90_29* pLocal32 = (Object_141142B90_29*)pLocal31->p48->p08;
                    Object_141142B90_28 tLocal33;
                    tLocal33.n00 = pLocal32->n18;
                    tLocal33.n04 = pLocal32->n1C;
                    void* pLocal34 = sub_0000000141420420((Object_141420420*)pArg6);
                    nLocal28 = sub_000000014102DDA0((Object_14102DDA0_4*)pLocal29, sub_000000014090C7F0(pLocal30), (Object_14102DDA0_6*)(&pLocal34), &tLocal33);
                }
            }
        }
        if (StatsGetState_1409D1C80(pArg6, 186))
        {
            nLocal28 = 0;
        }
    }
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
    D2_ASSERT_TEXT(sub_000000014106B380(&tLocal16) && sub_000000014106F770((Object_14106F770*)sub_000000014106B440(&tLocal16)), "definition && definition->IsLoaded()");
    Object_141142B90_31 tLocal35;
    *(Object_141142B90_30*)(&tLocal35.n1F0) = *(Object_141142B90_30*)(&tLocal2);
    *(Object_141142B90_30*)(&tLocal35.n278) = *(Object_141142B90_30*)(&tLocal35.n1F0);
    *(Object_141142B90_30*)(&tLocal35.n300) = *(Object_141142B90_30*)(&tLocal35.n278);
    *(Object_141142B90_30*)(&tLocal35.n388) = *(Object_141142B90_30*)(&tLocal35.n300);
    *(Object_141142B90_32*)(&tLocal35.n10) = *(Object_141142B90_32*)pArg8;
    *(Object_141142B90_32*)(&tLocal35.n70) = *(Object_141142B90_32*)(&tLocal35.n10);
    *(Object_141142B90_32*)(&tLocal35.nD0) = *(Object_141142B90_32*)(&tLocal35.n70);
    *(Object_141142B90_32*)(&tLocal35.n130) = *(Object_141142B90_32*)(&tLocal35.nD0);
    Object_141142B90_33 tLocal36;
    *(Object_141142B90_15*)(&tLocal36) = *(Object_141142B90_15*)pArg5;
    Object_141142B90_34 tLocal37;
    *(Object_141142B90_15*)(&tLocal37) = *(Object_141142B90_15*)(&tLocal36);
    Object_141142B90_35 tLocal38;
    *(Object_141142B90_15*)(&tLocal38) = *(Object_141142B90_15*)(&tLocal37);
    Object_141142B90_36 tLocal39;
    *(Object_141142B90_15*)(&tLocal39) = *(Object_141142B90_15*)(&tLocal38);
    Object_141142B90_37 tLocal40;
    *(Object_141142B90_12*)(&tLocal40) = *(Object_141142B90_12*)pArg4;
    *(Object_141142B90_12*)(&tLocal40.n10) = *(Object_141142B90_12*)(&tLocal40);
    Object_141142B90_38 tLocal41;
    *(Object_141142B90_12*)(&tLocal41) = *(Object_141142B90_12*)(&tLocal40.n10);
    Object_141142B90_39 tLocal42;
    *(Object_141142B90_12*)(&tLocal42) = *(Object_141142B90_12*)(&tLocal41);
    void* pLocal43 = pArg6;
    void* pLocal44 = &tLocal35;
    void* pLocal45 = sub_0000000141062FF0(pLocal44, &tLocal16);
    Object_141142B90_30 tLocal46;
    tLocal46 = *(Object_141142B90_30*)(&tLocal35.n388);
    *(Object_141142B90_32*)(&tLocal35.n190) = *(Object_141142B90_32*)(&tLocal35.n130);
    Object_141142B90_41 tLocal47;
    *(Object_141142B90_15*)(&tLocal47) = *(Object_141142B90_15*)(&tLocal39);
    Object_141142B90_42 tLocal48;
    sub_00000001412C2B90((Object_1412C2B90*)(&tLocal48), pLocal45, pLocal43, *(Object_141142B90_12*)(&tLocal42), (Object_1412C2B90_2*)(&tLocal47), (Object_1412C2B90_3*)(&tLocal35.n190), (Object_1412C2B90_4*)(&tLocal46));
    char aLocal49[80];
    sub_00000001412CED60(aLocal49, sub_000000014121AF50(pArg10));
    Object_141142B90_43 tLocal50;
    UnitTranslationLayer::ProcessUnitCreation(pArg1, &tLocal50, (Object_1411436D0_2*)(&tLocal48), nLocal28);
    UnitTranslationLayer::SpawnDeadUnitVFX((Object_1411414C0_2*)pArg1, (Object_1411414C0_1*)pArg6, &tLocal50);
    Object_140675A40(pArg2, &tLocal50);
    ((SharedRef_140679190*)(&tLocal50))->SharedRef_140679190::~SharedRef_140679190();
    sub_0000000141093F20(&tLocal48);
    ((SharedRef_141066C60*)(&tLocal16))->SharedRef_141066C60::~SharedRef_141066C60();
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
