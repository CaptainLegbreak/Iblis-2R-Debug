// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_14049A650_2;
struct Object_14049AC60;
struct Object_14049ACD0;
struct Streamer;
struct UNIT;
struct Object_140498BA0;
struct Object_140498BA0_1;
struct Object_140498BA0_2;
struct Object_140498BA0_3;
struct Object_140498BA0_4;
struct Object_140498BA0_5;
struct Object_140498BA0_6;
struct Object_140498BA0_7;
struct Object_140498BA0_8;
struct Object_140498BA0_9;
struct Object_140498BA0_10;
struct Object_140498BA0
{
    void* _unk0x00[2];
};
struct Object_140498BA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_140498BA0_2
{
    void* _unk0x00[3];
};
struct Object_140498BA0_3
{
    long long _unk0x00[32];
};
struct Object_140498BA0_4
{
    void* _unk0x00[38];
};
struct Object_140498BA0_5
{
    void* _unk0x00[2];
};
struct Object_140498BA0_6
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xFB];
};
struct Object_140498BA0_7
{
    long long _unk0x00[32];
};
struct Object_140498BA0_8
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_140498BA0_10
{
    char _unk0x00[256];
};
struct Object_140498BA0_9
{
    char _unk0x00[0x804];
    Object_140498BA0_10 a804[1];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145BF58A8[];   // 0x0000000145BF58A8
extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
extern int g_0000000149D5BB68;   // 0x0000000149D5BB68
extern char g_0000000149D5BB70[];   // 0x0000000149D5BB70
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
int sub_000000014036A030();   // 0x000000014036A030
int sub_000000014039D360(void*);   // 0x000000014039D360
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
bool sub_00000001404993C0(unsigned char, int, void*, int);   // 0x00000001404993C0
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void sub_000000014049ACD0(Object_14049ACD0*);   // 0x000000014049ACD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140498BA0
void* PalShiftGetMonsterTable(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    Object_140498BA0 tLocal1;
    sub_00000001403AAC50(&tLocal1, g_0000000149D5BAB0);
    Object_140498BA0_1* pLocal3 = &((Object_140498BA0_1*)g_0000000149D5BAB8)[(unsigned int)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 336)];
    if (pLocal3->n00)
    {
        Object_140498BA0_2 tLocal4;
        ZoneScoped((Object_14033A3B0*)(&tLocal4), g_0000000145BF58A8, 1);
        do
        {
            sub_000000014049ACD0((Object_14049ACD0*)(&tLocal1));
            int nLocal5 = pLocal3->n04;
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_140498BA0_3 tLocal7;
            if (sub_00000001404993C0(nLocal6, nLocal5, &tLocal7, 256))
            {
                void* pLocal8 = sub_00000001419855E0();
                Object_140498BA0_4 tLocal9;
                sub_00000001403558F0((Object_1403558F0*)(&tLocal9), &tLocal7);
                Object_140498BA0_5 tLocal10;
                sub_0000000141985900((Streamer*)pLocal8, &tLocal10, &tLocal9, 0);
                ReleaseBuffer(*(Buffer*)(&tLocal10));
                ((Object_141321170_1404270D0*)(&tLocal9))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
            }
            else
            {
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp"
                D2_ASSERT_TEXT(false, "false");
                pLocal3->n00 = 0;
            }
            sub_000000014049AC60((Object_14049AC60*)(&tLocal1));
        } while (pLocal3->n00);
        sub_000000014033AAB0(&tLocal4);
    }
    Object_140498BA0_9* pLocal11 = (Object_140498BA0_9*)pLocal3->p08;
    if (!pLocal11)
    {
        void* pLocal12 = 0;
        sub_00000001403AAEF0(&tLocal1);
        return pLocal12;
    }
    int nLocal13 = sub_000000014039D360(pArg1);
    switch (nLocal13)
    {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        break;
    case 0:
    case 1:
    {
        switch (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 387))
        {
        case 363:
        case 364:
        {
            void* pLocal14 = &((Object_140498BA0_6*)pLocal11)[nLocal13].n04;
            sub_00000001403AAEF0(&tLocal1);
            return pLocal14;
        }
        }
        void* pLocal15 = 0;
        sub_00000001403AAEF0(&tLocal1);
        return pLocal15;
        break;
    }
    default:
    {
        if (g_0000000149D5BB68)
        {
            nLocal13 -= 8;
            nLocal13 >= 0 && nLocal13 < 30 || (_wassert(L"eTransform >= 0 && eTransform < EMTRANSFORM(NUM_RANDTABLES)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 404), 0);
            void* pLocal16 = (Object_140498BA0_7*)g_0000000149D5BB70 + nLocal13;
            sub_00000001403AAEF0(&tLocal1);
            return pLocal16;
        }
    }
    }
    if (sub_000000014036A030())
    {
        int nLocal17 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 412);
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140498BA0_8* pLocal19 = (Object_140498BA0_8*)sub_00000001403A83B0(nLocal18, nLocal17);
        if (pLocal19 && pLocal19->n11C == 2)
        {
            void* pLocal20 = &pLocal11->a804[nLocal13];
            sub_00000001403AAEF0(&tLocal1);
            return pLocal20;
        }
    }
    void* pLocal21 = &((Object_140498BA0_6*)pLocal11)[nLocal13].n04;
    sub_00000001403AAEF0(&tLocal1);
    return pLocal21;
}
