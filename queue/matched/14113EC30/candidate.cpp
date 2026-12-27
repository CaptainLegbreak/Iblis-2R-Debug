// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_14033A3B0;
struct Object_140680A10;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_14113DB50_1;
struct Object_14113DDD0_2;
struct Object_14113E060;
struct Object_14113E060_2;
struct Object_141140C50;
struct Object_141140C50_1;
struct Object_141142A70_1;
struct Object_141142A70_2;
struct Object_141146740_1;
struct Object_141149B60_10;
struct Object_14114A560;
struct Object_14114B610_1;
struct Object_14114B690_2;
struct Object_14114B740_3;
struct Object_14114BDF0_2;
struct Object_14114BDF0_6;
struct Object_14114D0C0_6;
struct Object_14114D0C0_7;
struct Object_14114DAE0_1;
struct Object_14114DD80_1;
struct Object_14114DD80_2;
struct Object_14137AC20;
struct Object_142FC30A0;
struct UNIT;
struct UnitTranslationLayer;
struct Vector_141401160;
struct Object_14113EC30;
struct Object_14113EC30_1;
struct Object_14113EC30_2;
struct Object_14113EC30_3;
struct Object_14113EC30_3;
struct Object_14113EC30_3;
struct Object_14113EC30_3;
struct Object_14113EC30_3;
struct Object_14113EC30_3;
struct Object_14113EC30_9;
struct Object_14113EC30_9;
struct Object_14113EC30_9;
struct Object_14113EC30_9;
struct Object_14113EC30_9;
struct Object_14113EC30_14;
struct Object_14113EC30_14;
struct Object_14113EC30_14;
struct Object_14113EC30_14;
struct Object_14113EC30_14;
struct Object_14113EC30_19;
struct Object_14113EC30_20;
struct Object_14113EC30_21;
struct Object_14113EC30_22;
struct Object_14113EC30_23;
struct Object_14113EC30_24;
struct Object_14113EC30
{
    char _unk0x00[0x1738];
    unsigned char n1738;                // 0x1738
    char _unk0x1739[0x1F];
    unsigned char n1758;                // 0x1758
    char _unk0x1759[0xB7];
    unsigned char n1810;                // 0x1810
    char _unk0x1811[0x17];
    unsigned char n1828;                // 0x1828
};
struct Object_14113EC30_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14113EC30_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_14113EC30_3
{
    void* _u00; void* _u08; void* _u10; void* _u18; void* _u20; void* _u28; void* _u30; void* _u38; void* _u40; void* _u48; void* _u50; void* _u58;
};
struct Object_14113EC30_9
{
    void* _u00; void* _u08;
};
struct Object_14113EC30_14
{
    Object_14113EC30_14() = default; Object_14113EC30_14(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14113EC30_19
{
    void* _unk0x00[2];
};
struct Object_14113EC30_20
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    int _unk0x0C;
    long long _unk0x10;
};
struct Object_14113EC30_21
{
    void* _unk0x00[2];
};
struct Object_14113EC30_22
{
    void* _unk0x00[2];
};
struct Object_14113EC30_23
{
    void* _unk0x00[2];
};
struct Object_14113EC30_24
{
    void* _unk0x00[2];
};

struct Vector_141401160
{
    void sub_0000000141401160(Vector_141401160&);   // 0x0000000141401160
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct sub_00000001413DDCA0_Vector
{
    void sub_00000001413DDCA0();   // 0x00000001413DDCA0
    void* _unk0x00[1];
};
extern char g_0000000145E6DD70[];   // 0x0000000145E6DD70
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void* Object_140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void sub_00000001410934B0(void*);   // 0x00000001410934B0
void sub_0000000141093F60(void*);   // 0x0000000141093F60
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
unsigned char sub_000000014113DDD0(Object_14113DDD0_2*, void*);   // 0x000000014113DDD0
unsigned char sub_000000014113E060(Object_14113E060*, Object_14113E060_2*);   // 0x000000014113E060
void sub_0000000141140C50(Object_141140C50_1*, Object_141140C50*);   // 0x0000000141140C50
void* sub_0000000141142A70(UnitTranslationLayer*, void*, void*, Object_14113EC30_14, Object_14113EC30_9, void*, int, Object_14113EC30_3, unsigned char);   // 0x0000000141142A70
// iblis: differs two structs by value: the caller makes the copies
// iblis: differs a struct is passed by value
void* sub_0000000141146510(void*, void*, UNIT*);   // 0x0000000141146510
void sub_00000001411471E0(void*, void*, void*, void*, int, int);   // 0x00000001411471E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001411476C0(void*, void*, UNIT*, void*, unsigned char);   // 0x00000001411476C0
void sub_00000001411497E0(void*, UNIT*, void*);   // 0x00000001411497E0
void sub_0000000141149B60(void*, Object_141149B60_10*, void*);   // 0x0000000141149B60
void sub_000000014114A560(void*, Object_14114A560*, void*);   // 0x000000014114A560
void sub_000000014114A8B0(void*, void*, void*);   // 0x000000014114A8B0
void sub_000000014114B610(void*, void*, Object_14114B610_1*);   // 0x000000014114B610
void sub_000000014114B690(void*, void*, Object_14114B690_2*);   // 0x000000014114B690
void sub_000000014114B740(void*, void*, Object_14114B740_3*);   // 0x000000014114B740
void sub_000000014114BAC0(void*, void*, unsigned char*);   // 0x000000014114BAC0
void sub_000000014114BB70(void*, UNIT*);   // 0x000000014114BB70
void sub_000000014114C9F0(void*, UNIT*, unsigned int*);   // 0x000000014114C9F0
void* BeginCreateOverlayInstance(Object_14114D0C0_7*, void*, void*, void*, Object_14114D0C0_6*);   // 0x000000014114D0C0
void DestroyOverlayInstance(Object_14114DAE0_1*, int);   // 0x000000014114DAE0
void RefreshAuraOverlayInstances(Object_14114DD80_2*, void*, Object_14114DD80_1*);   // 0x000000014114DD80
void sub_0000000141152040(void*, UNIT*, void*, int, int, int, int);   // 0x0000000141152040
// iblis: differs the caller passes 4 bytes
void PreprocessMessageQueue(void*);   // 0x0000000141154F90
bool sub_000000014119DB60(void*, void*);   // 0x000000014119DB60
void sub_00000001412D0180(void*, void*);   // 0x00000001412D0180
void sub_00000001412D2110(void*, void*);   // 0x00000001412D2110
bool sub_00000001412D30B0(void*, void*);   // 0x00000001412D30B0
bool sub_00000001412D3150(void*, void*);   // 0x00000001412D3150
void* sub_000000014137AC20(Object_14137AC20*, void*);   // 0x000000014137AC20
void* sub_000000014137B1C0(void*, void*);   // 0x000000014137B1C0
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_00000001413D71A0(void*);   // 0x00000001413D71A0
void* sub_00000001413DB6C0(void*);   // 0x00000001413DB6C0
void* sub_00000001413E3740(void*, void*);   // 0x00000001413E3740
void* sub_00000001413E3AC0(void*, void*);   // 0x00000001413E3AC0
void* sub_00000001413E40D0(void*);   // 0x00000001413E40D0
void sub_00000001413E6560(void*, void*);   // 0x00000001413E6560
void* sub_00000001413E80E0(void*, void*, void*);   // 0x00000001413E80E0
void* sub_00000001413E87C0(void*, void*, void*);   // 0x00000001413E87C0
void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0
void sub_00000001413FC160(void*, void*);   // 0x00000001413FC160
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char sub_0000000142FC30A0(Object_142FC30A0*);   // 0x0000000142FC30A0
struct UnitTranslationLayer
{
    static void DestroyUnitInstance(Object_141146740_1*, void*, unsigned char, unsigned char);   // 0x0000000141146740
    static void ProcessLevelInstantiated(Object_14114BDF0_2*, Object_14114BDF0_6*);   // 0x000000014114BDF0
    static void ProcessUnitMessages(Object_14113EC30*);
};

struct Bytes_16
{
    void* _u00; void* _u08;
};
struct Bytes_24
{
    void* _u00; void* _u08; void* _u10;
};
struct Bytes_192
{
    char a00[192];
};
struct Bytes_96
{
    char a00[96];
};
extern Object_14113EC30_14 g_0000000145E49358;   // 0x0000000145E49358
// iblis: differs the types here are placeholders, and the code is the same
extern Object_14113EC30_9 g_0000000145E49368;   // 0x0000000145E49368
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014113EC30
void UnitTranslationLayer::ProcessUnitMessages(Object_14113EC30* pArg1)
{
    Bytes_16 tLocal1;
    ZoneScoped((Object_14033A3B0*)&tLocal1, g_0000000145E6DD70, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    void* pLocal3 = &pArg1->n1828;
    sub_00000001413FC160(pLocal3, sub_00000001413DB6C0(&pArg1->n1810));
    void* pLocal4 = &pArg1->n1828;
    ((Vector_141401160*)pLocal4)->sub_0000000141401160(*(Vector_141401160*)(&pArg1->n1810));
    PreprocessMessageQueue(&pArg1->n1828);
    void* pLocal5 = &pArg1->n1828;
    Object_14113EC30_1* pLocal6 = (Object_14113EC30_1*)sub_00000001413D71A0(pLocal5);
    void* pLocal7 = sub_00000001413E40D0(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14113EC30_1*)(&pLocal6->n80))
    {
        Object_14113EC30_2* pLocal8 = (Object_14113EC30_2*)pLocal6;
        if (pLocal8->n00 != 1 && sub_000000014113DDD0((Object_14113DDD0_2*)pArg1, pLocal8->p08))
        {
            void* pLocal9 = &pArg1->n1810;
            sub_00000001413F5FF0(pLocal9, pLocal8);
            continue;
        }
        else
        {
            if (pLocal8->n00 == 12 && sub_000000014113E060((Object_14113E060*)pArg1, (Object_14113E060_2*)pLocal8->p18))
            {
                void* pLocal10 = &pArg1->n1810;
                sub_00000001413F5FF0(pLocal10, pLocal8);
                continue;
            }
        }
        switch (pLocal8->n00)
        {
        case 0:
        {
            void* pLocal11 = &pArg1->n1738;
                Bytes_24 tLocal13;
            void* pLocal12 = sub_00000001413E87C0(pLocal11, &tLocal13, &pLocal8->p08);
            void* pLocal14 = &pArg1->n1738;
                Bytes_24 tLocal16;
            void* pLocal15 = sub_00000001413E3AC0(pLocal14, &tLocal16);
#line 6791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_00000001412D3150(pLocal12, pLocal15), "m_unitInstanceMap.find(msg.unitUID) == m_unitInstanceMap.end()", "Trying to add a Unit that already exists!");
                Object_14113EC30_3 tLocal17;
            tLocal17 = *(Object_14113EC30_3*)(&pLocal8->n20);
                Object_14113EC30_3 tLocal18;
            tLocal18 = tLocal17;
                Object_14113EC30_3 tLocal19;
            tLocal19 = tLocal18;
                Object_14113EC30_3 tLocal20;
            tLocal20 = tLocal19;
                Object_14113EC30_3 tLocal21;
            tLocal21 = tLocal20;
            int nLocal22 = sub_000000014054A400((UNIT*)pLocal8->p10);
            void* pLocal23 = pLocal8->p10;
                Object_14113EC30_9 tLocal24;
            tLocal24 = g_0000000145E49368;
                Object_14113EC30_9 tLocal25;
            tLocal25 = tLocal24;
                Object_14113EC30_9 tLocal26;
            tLocal26 = tLocal25;
                Object_14113EC30_9 tLocal27;
            tLocal27 = tLocal26;
                Object_14113EC30_14 tLocal28;
            tLocal28 = g_0000000145E49358;
                Object_14113EC30_14 tLocal29;
            tLocal29 = tLocal28;
                Object_14113EC30_14 tLocal30;
            tLocal30 = tLocal29;
                Object_14113EC30_14 tLocal31;
            tLocal31 = tLocal30;
                Bytes_192 tLocal33;
            void* pLocal32 = c_str(sub_0000000141146510(pArg1, &tLocal33, (UNIT*)pLocal8->p10));
                Object_14113EC30_19 tLocal36;
            sub_0000000141142A70((UnitTranslationLayer*)pArg1, &tLocal36, pLocal32, tLocal31, tLocal27, pLocal23, nLocal22, tLocal21, 0);
            FreeBuffer(*(Buffer*)&tLocal33);
            if (sub_00000001410495A0(&tLocal36, 0))
            {
                    Object_14113EC30_20 tLocal37;
                tLocal37.p00 = pLocal8->p10;
                Object_140675AB0(&tLocal37.n08, &tLocal36);
                void* pLocal38 = &pArg1->n1738;
                sub_00000001412D2110(sub_000000014137B1C0(pLocal38, &pLocal8->p08), &tLocal37);
                sub_0000000141093F60(&tLocal37);
                sub_0000000141140C50((Object_141140C50_1*)pArg1, (Object_141140C50*)pLocal8->p10);
            }
            ((SharedRef_140679190*)(&tLocal36))->SharedRef_140679190::~SharedRef_140679190();
            break;
            ((SharedRef_140679190*)(&tLocal36))->SharedRef_140679190::~SharedRef_140679190();
        }
        case 1:
            if (!*(unsigned char*)((char*)pLocal8 + 32))
            {
                UnitTranslationLayer::DestroyUnitInstance((Object_141146740_1*)pArg1, pLocal8->p08, 1, 1);
            }
            break;
        case 2:
        {
            unsigned char nLocal39 = 1;
            unsigned char nLocal40 = 1;
                Object_14113EC30_21 tLocal41;
            sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal41, pLocal8->p08, 1, 1);
            unsigned char nLocal42 = 1;
            void* pLocal43 = sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal41)));
            if (pLocal43)
            {
                nLocal42 = sub_0000000142FC30A0((Object_142FC30A0*)sub_0000000141384790(sub_000000014106F6C0(pLocal43)));
            }
            if (!nLocal42)
            {
                void* pLocal44 = &pArg1->n1810;
                sub_00000001413F5FF0(pLocal44, pLocal8);
            }
            else
            {
                void* pLocal45 = pLocal8->p10;
                    Bytes_16 tLocal47;
                void* pLocal46 = &tLocal47;
                void* pLocal48 = Object_140675AB0(pLocal46, &tLocal41);
                sub_00000001411476C0(pArg1, pLocal48, (UNIT*)pLocal45, pLocal2, 0);
                int nLocal49 = UnitGetType((UNIT*)pLocal8->p10);
                int nLocal50 = UnitGetClassEx((UNIT*)pLocal8->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1AB0);
                int nLocal51 = UnitGetMode((UNIT const*)pLocal8->p10);
                int nLocal52 = nLocal49;
                int nLocal53 = nLocal50;
                int nLocal54 = nLocal51;
                D2COMMON_11013_ConvertMode(pLocal8->p10, (Object_1409D7940_3*)(&nLocal52), (Object_1409D7940_4*)(&nLocal53), (Object_1409D7940_5*)(&nLocal54), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1AB6);
                sub_0000000141152040(pArg1, (UNIT*)pLocal8->p10, &tLocal41, nLocal49, nLocal51, nLocal52, nLocal54);
            }
            ((SharedRef_140679190*)(&tLocal41))->SharedRef_140679190::~SharedRef_140679190();
            break;
            ((SharedRef_140679190*)(&tLocal41))->SharedRef_140679190::~SharedRef_140679190();
        }
        case 3:
            sub_00000001411497E0(pArg1, (UNIT*)pLocal8->p10, pLocal2);
            break;
        case 4:
        {
            unsigned char nLocal55 = 1;
            unsigned char nLocal56 = 1;
                Object_14113EC30_22 tLocal57;
            sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal57, pLocal8->p08, 1, 1);
            unsigned char nLocal58 = 1;
            void* pLocal59 = sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal57)));
            if (pLocal59)
            {
                nLocal58 = sub_0000000142FC30A0((Object_142FC30A0*)sub_0000000141384790(sub_000000014106F6C0(pLocal59)));
            }
            if (!nLocal58)
            {
                void* pLocal60 = &pArg1->n1810;
                sub_00000001413F5FF0(pLocal60, pLocal8);
            }
            else
            {
                int nLocal61 = *(int*)((char*)pLocal8 + 28);
                int nLocal62 = *(int*)((char*)pLocal8 + 24);
                void* pLocal63 = pLocal8->p10;
                    Bytes_16 tLocal65;
                void* pLocal64 = &tLocal65;
                void* pLocal66 = Object_140675AB0(pLocal64, &tLocal57);
                sub_00000001411471E0(pArg1, pLocal66, pLocal63, pLocal2, nLocal62, nLocal61);
                int nLocal67 = UnitGetType((UNIT*)pLocal8->p10);
                int nLocal68 = UnitGetClassEx((UNIT*)pLocal8->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1ADE);
                int nLocal69 = UnitGetMode((UNIT const*)pLocal8->p10);
                int nLocal70 = nLocal67;
                int nLocal71 = nLocal68;
                int nLocal72 = nLocal69;
                D2COMMON_11013_ConvertMode(pLocal8->p10, (Object_1409D7940_3*)(&nLocal70), (Object_1409D7940_4*)(&nLocal71), (Object_1409D7940_5*)(&nLocal72), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1AE4);
                sub_0000000141152040(pArg1, (UNIT*)pLocal8->p10, &tLocal57, nLocal67, nLocal69, nLocal70, nLocal72);
            }
            ((SharedRef_140679190*)(&tLocal57))->SharedRef_140679190::~SharedRef_140679190();
            break;
            ((SharedRef_140679190*)(&tLocal57))->SharedRef_140679190::~SharedRef_140679190();
        }
        case 5:
            sub_0000000141149B60(pArg1, (Object_141149B60_10*)pLocal8->p10, pLocal2);
            break;
        case 6:
            sub_000000014114A560(pArg1, (Object_14114A560*)pLocal8->p10, pLocal2);
            break;
        case 7:
            sub_000000014114A8B0(pArg1, pLocal8->p10, pLocal2);
            break;
        case 10:
        {
            void* pLocal73 = &pArg1->n1758;
                Bytes_24 tLocal75;
            void* pLocal74 = sub_00000001413E80E0(pLocal73, &tLocal75, &pLocal8->n20);
            void* pLocal76 = &pArg1->n1758;
                Bytes_24 tLocal78;
            void* pLocal77 = sub_00000001413E3740(pLocal76, &tLocal78);
#line 6914 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_0000000140558300(sub_00000001412D30B0(pLocal74, pLocal77), "m_overlayInstanceMap.find(msg.overlayData.overlayGuid) == m_overlayInstanceMap.end()", "Trying to add an overlay that already exists!");
                Object_14113EC30_23 tLocal79;
            BeginCreateOverlayInstance((Object_14114D0C0_7*)pArg1, &tLocal79, pLocal8->p08, pLocal8->p10, (Object_14114D0C0_6*)pLocal8->p18);
            if (sub_000000014119DB60(&tLocal79, 0))
            {
                void* pLocal80 = &pArg1->n1758;
                sub_00000001412D0180(sub_000000014137AC20((Object_14137AC20*)pLocal80, &pLocal8->n20), &tLocal79);
            }
            sub_00000001410934B0(&tLocal79);
            break;
            sub_00000001410934B0(&tLocal79);
        }
        case 11:
        {
            if (!pLocal8->n24)
            {
                DestroyOverlayInstance((Object_14114DAE0_1*)pArg1, pLocal8->n20);
            }
            void* pLocal81 = &pArg1->n1758;
            sub_00000001413E6560(pLocal81, &pLocal8->n20);
            break;
        }
        case 12:
            RefreshAuraOverlayInstances((Object_14114DD80_2*)pArg1, pLocal8->p08, (Object_14114DD80_1*)pLocal8->p18);
            break;
        case 8:
            sub_000000014114B610(pArg1, pLocal8->p10, (Object_14114B610_1*)(&pLocal8->p18));
            break;
        case 9:
            sub_000000014114B690(pArg1, pLocal8->p10, (Object_14114B690_2*)(&pLocal8->p18));
            break;
        case 13:
        {
            unsigned char nLocal82 = 1;
            unsigned char nLocal83 = 1;
                Object_14113EC30_24 tLocal84;
            sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal84, pLocal8->p08, 1, 1);
            unsigned char nLocal85 = 1;
            void* pLocal86 = sub_000000014105EC30(pLocal2, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal84)));
            if (pLocal86)
            {
                nLocal85 = sub_0000000142FC30A0((Object_142FC30A0*)sub_0000000141384790(sub_000000014106F6C0(pLocal86)));
            }
            if (!nLocal85)
            {
                void* pLocal87 = &pArg1->n1810;
                sub_00000001413F5FF0(pLocal87, pLocal8);
            }
            else
            {
                sub_000000014114B740(pArg1, pLocal8->p10, (Object_14114B740_3*)(&pLocal8->p18));
            }
            ((SharedRef_140679190*)(&tLocal84))->SharedRef_140679190::~SharedRef_140679190();
            break;
            ((SharedRef_140679190*)(&tLocal84))->SharedRef_140679190::~SharedRef_140679190();
        }
        case 14:
            sub_000000014114BAC0(pArg1, pLocal8->p10, (unsigned char*)(&pLocal8->p18));
            break;
        case 15:
            sub_000000014114BB70(pArg1, (UNIT*)pLocal8->p10);
            break;
        case 16:
            UnitTranslationLayer::ProcessLevelInstantiated((Object_14114BDF0_2*)pArg1, (Object_14114BDF0_6*)(&pLocal8->p18));
            break;
        case 17:
            sub_000000014114C9F0(pArg1, (UNIT*)pLocal8->p10, (unsigned int*)(&pLocal8->p18));
        }
    }
    ((sub_00000001413DDCA0_Vector*)(&pArg1->n1828))->sub_00000001413DDCA0();
    sub_000000014033AAB0(&tLocal1);
}
