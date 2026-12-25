// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001408C1AD0(D2AssertSite*, const char*, ...);   // 0x00000001408C1AD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408C1AD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140680A10;
struct Object_14113DD30_2;
struct UNIT;
struct Object_14147F910;
struct Object_14147F910_1;
struct Object_14147F910_2;
struct Object_14147F910_3;
struct Object_14147F910_4;
struct Object_14147F910_5;
struct Object_14147F910_6;
struct Object_14147F910
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14147F910_1
{
    int n00;                            // 0x00
};
struct Object_14147F910_2
{
    void* _unk0x00[2];
};
struct Object_14147F910_3
{
    void* _unk0x00[2];
};
struct Object_14147F910_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x11F];
    unsigned char n138;                 // 0x138
};
struct Object_14147F910_5
{
    void* _unk0x00[12];
};
struct Object_14147F910_6
{
    long long _unk0x00[8];
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_000000014AAD6130[];   // 0x000000014AAD6130
extern char g_000000014AAD6250[];   // 0x000000014AAD6250
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int UNITS_GetEventFrameInfo(void*, int);   // 0x00000001409FB770
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FE640(UNIT*);   // 0x00000001409FE640
int sub_0000000140AEF070(void*);   // 0x0000000140AEF070
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014147FDC0(int, int, int, int, void*, int, void*, void*);   // 0x000000014147FDC0
void* sub_00000001414806A0(UNIT*);   // 0x00000001414806A0
bool sub_0000000141481410(UNIT*);   // 0x0000000141481410
bool sub_00000001414814B0(void*, void*);   // 0x00000001414814B0
void sub_0000000141481700(void*, void*, int, int, int, void**, void**);   // 0x0000000141481700
int sub_0000000141481810(UNIT*);   // 0x0000000141481810
int sub_0000000141481930(UNIT*);   // 0x0000000141481930
void* sub_000000014148CF30(void*, int);   // 0x000000014148CF30
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0

// 0x000000014147F910
void sub_000000014147F910(int nArg1, Object_14147F910_1* pArg2, Object_14147F910* pArg3)
{
    void* attackerUnit = pArg3->p08;
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
    D2_ASSERT_TEXT_MESSAGE(attackerUnit, "attackerUnit != nullptr", "Attacker entity has a unit association with no associated unit.");
    int nLocal2 = UNITS_GetCurrentSequenceFrame((UNIT const*)attackerUnit);
    int nLocal3 = UNITS_GetEventFrameInfo(attackerUnit, nLocal2);
    if (nLocal3 == 1 && nLocal2 != pArg2->n00)
    {
        void* pLocal4 = UnitGetEnemy(attackerUnit);
        if (pLocal4 && !sub_0000000140AEF070(attackerUnit) && sub_00000001414814B0(attackerUnit, pLocal4))
        {
            int nLocal5 = sub_00000001409F6B20((UNIT*)attackerUnit);
            if (sub_00000001409FDE50((UNIT*)attackerUnit, (UNIT*)pLocal4, nLocal5, 0))
            {
                void* pLocal6 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
                Object_14147F910_2 tLocal7;
                sub_000000014113DD30(pLocal6, &tLocal7, (Object_14113DD30_2*)pLocal4, 1, 0);
                if (sub_000000014067AF70(&tLocal7))
                {
                    int nLocal8 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal7));
                    void* pLocal9 = sub_00000001416F7360(EntitySystem::GetInstance());
                    Object_14147F910_4* pLocal10 = (Object_14147F910_4*)sub_000000014148CF30(pLocal9, nLocal8);
                    void* pLocal11 = sub_00000001414806A0((UNIT*)attackerUnit);
                    Object_14147F910_3 tLocal12;
                    sub_000000014113DD30(pLocal6, &tLocal12, (Object_14113DD30_2*)pLocal11, 1, 0);
                    int nLocal13 = sub_000000014067AF70(&tLocal12) ? sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal12)) : sub_000000014066A710((void*)"");
                    int nLocal14 = sub_00000001409FE640((UNIT*)attackerUnit);
                    int nLocal15 = sub_0000000141481810((UNIT*)pLocal4);
                    int nLocal16 = sub_0000000141481930((UNIT*)pLocal4);
                    unsigned char nLocal17 = (unsigned char)sub_0000000141481410((UNIT*)pLocal4);
                    void* pLocal18 = 0;
                    void* pLocal19 = 0;
                    if (!pLocal10->n138)
                    {
                        int nLocal20 = nLocal14;
                        void* pLocal21 = nLocal17 ? g_000000014AAD6250 : g_000000014AAD6130;
                        sub_0000000141481700(&pLocal10->n18, pLocal21, nLocal20, nLocal15, nLocal16, &pLocal18, &pLocal19);
                    }
                    Object_14147F910_5 tLocal22;
                    sub_00000001405715E0(&tLocal22);
                    Object_14147F910_6 tLocal24;
                    unsigned char nLocal23 = (unsigned char)sub_000000014147FDC0(nArg1, nLocal8, nLocal13, nArg1, pLocal10, nLocal14, &tLocal24, &tLocal22);
                    if (!bcIsStrNullOrEmpty((char*)pLocal18) && nLocal23)
                    {
                        void* pLocal25 = sub_0000000142B78350();
                        void* pLocal26 = c_str(&tLocal22);
                        void* pLocal27 = pLocal18;
                        sub_0000000142B833C0(pLocal25, pLocal27, &tLocal24, nLocal8, pLocal26, 1);
                        pArg2->n00 = nLocal2;
                    }
                    if (!bcIsStrNullOrEmpty((char*)pLocal19))
                    {
                        sub_00000001406014D0(pLocal19, pLocal4, 0, 0);
                        pArg2->n00 = nLocal2;
                    }
                    ((Array_140572060*)(&tLocal22))->Array_140572060::~Array_140572060();
                    ((SharedRef_140679190*)(&tLocal12))->SharedRef_140679190::~SharedRef_140679190();
                }
                ((SharedRef_140679190*)(&tLocal7))->SharedRef_140679190::~SharedRef_140679190();
            }
        }
    }
    if (nLocal3 != 1)
    {
        pArg2->n00 = -1;
    }
}
