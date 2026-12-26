// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14033A3B0;
struct Object_141065160;
struct Streamer;
struct Object_1411AD4E0;
struct Object_1411AD4E0_1;
struct Object_1411AD4E0_2;
struct Object_1411AD4E0_3;
struct Object_1411AD4E0_4;
struct Object_1411AD4E0_5;
struct Object_1411AD4E0_6;
struct Object_1411AD4E0_7;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[38];
};
struct Object_1411AD4E0
{
    void* _unk0x00[2];
};
struct Object_1411AD4E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
};
struct Object_1411AD4E0_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_1411AD4E0_3
{
    void* _unk0x00[2];
};
struct Object_1411AD4E0_4
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};
struct Object_1411AD4E0_5
{
    void* _unk0x00[2];
};
struct Object_1411AD4E0_6
{
    void* _unk0x00[3];
};
struct Object_1411AD4E0_7
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145E7F258[];   // 0x0000000145E7F258
extern char g_0000000145E7F280[];   // 0x0000000145E7F280
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_00000001410370D0();   // 0x00000001410370D0
bool sub_000000014106B170(void*);   // 0x000000014106B170
void sub_0000000141093470(void*);   // 0x0000000141093470
void sub_000000014119C1F0(void*, void*);   // 0x000000014119C1F0
bool sub_000000014119DB30(void*, void*);   // 0x000000014119DB30
void* sub_00000001411AD2D0(void*, Object_141065160);   // 0x00000001411AD2D0
// iblis: differs an object is passed by value
void* sub_00000001412A2010(void*, void*, void*);   // 0x00000001412A2010
void* sub_00000001412B2010(void*, void*);   // 0x00000001412B2010
void sub_00000001412B2080(void*, void*);   // 0x00000001412B2080
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0
void sub_00000001412C47B0(void*);   // 0x00000001412C47B0
void sub_00000001412C7990(void*);   // 0x00000001412C7990
void* sub_00000001413844E0(void*);   // 0x00000001413844E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_000000014378FC10();   // 0x000000014378FC10

struct Object_1413889F0;
struct Object_1413889F0
{
    unsigned char n00;                  // 0x00
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000141049800(void*, void*, void*);   // 0x0000000141049800
// iblis: differs what a check hands on is known by its address here
struct Object_14138A010;
struct Object_14138A010
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141049960(void*, void*, void*);   // 0x0000000141049960
// iblis: differs what a check hands on is known by its address here

// 0x00000001411AD4E0
void* sub_00000001411AD4E0(void* pArg1, Object_1411AD4E0_1* pArg2, int nArg3)
{
    Object_1411AD4E0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145E7F258, 1);
    if (sub_00000001403975D0(&pArg2->n00))
    {
        void* pLocal2 = sub_00000001410370D0();
        sub_00000001404B6580(&pArg2->n00, pLocal2);
    }
    Object_1411AD4E0_2 tLocal3;
    sub_00000001411AD2D0(&tLocal3, Object_141065160(pArg2));
    Object_1411AD4E0_3 tLocal4;
    sub_00000001412B20C0(&tLocal4, &tLocal3);
    unsigned char nLocal5 = tLocal3.n10;
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
    if (!BC_VERIFY_SAY(sub_000000014119DB30(&tLocal4, 0), (&c0 = *(Object_1413889F0*)pArg2), "result != nullptr", "\"Failed to instantiate definition!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141049800(&site, (void*)"Failed to instantiate definition!", &pLocal1);))
    {
        sub_00000001412B2080(pArg1, 0);
        sub_0000000141093470(&tLocal4);
        sub_00000001412C7990(&tLocal3);
        sub_000000014033AAB0(&tLocal1);
        ((Object_141321170_1404270D0*)pArg2)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return pArg1;
    }
    if (!sub_000000014033AD00(&((Object_1411AD4E0_4*)sub_00000001413844E0(&tLocal4))->n148))
    {
        if (nLocal5)
        {
            if (!nArg3)
            {
                Object_1411AD4E0_5 tLocal6;
                ZoneScoped((Object_14033A3B0*)(&tLocal6), g_0000000145E7F280, 1);
                while (!sub_000000014033AD00(&((Object_1411AD4E0_4*)sub_00000001413844E0(&tLocal4))->n148))
                {
                    sub_000000014378FC10();
                }
                sub_000000014033AAB0(&tLocal6);
            }
        }
        else
        {
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
            D2_ASSERT_TEXT(!sub_000000014106B170(&pArg2->nC0), "!fileRequest.loadCallback");
            Object_1411AD4E0_6 tLocal8;
            void* pLocal7 = sub_00000001412A2010(&tLocal8, &nArg3, &tLocal4);
            sub_000000014119C1F0(&pArg2->nC0, pLocal7);
            sub_00000001412C47B0(&tLocal8);
            void* pLocal9 = sub_00000001419855E0();
            int nLocal10 = nArg3;
            void* pLocal11 = pArg2;
            Object_1411AD4E0_7 tLocal12;
            sub_0000000141985900((Streamer*)pLocal9, &tLocal12, pLocal11, nLocal10);
            ReleaseBuffer(*(Buffer*)(&tLocal12));
        }
    }
    else
    {
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
        BC_ASSERT_SAY(nLocal5, (&c0 = *(Object_14138A010*)pArg2), "foundInCache", "\"Definition claims to be loaded, but it wasn't a cache hit?\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141049960(&site, (void*)"Definition claims to be loaded, but it wasn't a cache hit?", &pLocal1););
    }
    sub_00000001412B2010(pArg1, &tLocal4);
    sub_0000000141093470(&tLocal4);
    sub_00000001412C7990(&tLocal3);
    sub_000000014033AAB0(&tLocal1);
    ((Object_141321170_1404270D0*)pArg2)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return pArg1;
}
