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
struct Object_142FB9850;
struct Streamer;
struct Object_142FAEFA0;
struct Object_142FAEFA0_1;
struct Object_142FAEFA0_2;
struct Object_142FAEFA0_3;
struct Object_142FAEFA0_4;
struct Object_142FAEFA0_5;
struct Object_142FAEFA0_6;
struct Object_141065160
{
    Object_141065160(void*);   // 0x0000000141065160
    Object_141065160(const Object_141065160&);
    void* _unk0x00[39];
};
struct Object_142FAEFA0
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_142FAEFA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                  // 0xC0
};
struct Object_142FAEFA0_2
{
    void* _unk0x00[2];
};
struct Object_142FAEFA0_3
{
    char _unk0x00[0x148];
    unsigned char n148;                 // 0x148
};
struct Object_142FAEFA0_4
{
    void* _unk0x00[2];
};
struct Object_142FAEFA0_5
{
    void* _unk0x00[4];
};
struct Object_142FAEFA0_6
{
    void* _unk0x00[2];
};

struct SharedRef_141066CA0
{
    ~SharedRef_141066CA0();   // 0x0000000141066CA0
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000147BA1570[];   // 0x0000000147BA1570
extern char g_0000000147BA1598[];   // 0x0000000147BA1598
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
bool sub_00000001410495D0(void*, void*);   // 0x00000001410495D0
void sub_000000014104B170(void*, Object_141065160);   // 0x000000014104B170
// iblis: differs an object is passed by value
void* sub_0000000141063140(void*, void*);   // 0x0000000141063140
void* sub_00000001410631B0(void*, void*);   // 0x00000001410631B0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0
void sub_0000000141066A80(void*);   // 0x0000000141066A80
bool sub_000000014106B170(void*);   // 0x000000014106B170
void* sub_000000014106B460(void*);   // 0x000000014106B460
void* sub_000000014106F530();   // 0x000000014106F530
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void sub_0000000142FAD1D0(void*, void*);   // 0x0000000142FAD1D0
void* sub_0000000142FB9850(Object_142FB9850*, int*, void*, int*);   // 0x0000000142FB9850
void sub_0000000142FBB290(void*);   // 0x0000000142FBB290
void sub_000000014378FC10();   // 0x000000014378FC10

struct Object_142FBC6F0;
struct Object_142FBC6F0
{
    unsigned char n00;                  // 0x00
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_0000000141049800(void*, void*, void*);   // 0x0000000141049800
// iblis: differs what a check hands on is known by its address here
struct Object_142FBC8E0;
struct Object_142FBC8E0
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141049960(void*, void*, void*);   // 0x0000000141049960
// iblis: differs what a check hands on is known by its address here

// 0x0000000142FAEFA0
void* sub_0000000142FAEFA0(void* pArg1, Object_142FAEFA0_1* pArg2, int nArg3, int nArg4)
{
    Object_142FAEFA0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1.n18), g_0000000147BA1570, 1);
    if (sub_00000001403975D0(&pArg2->n00))
    {
        void* pLocal2 = sub_000000014106F530();
        sub_00000001404B6580(&pArg2->n00, pLocal2);
    }
    sub_000000014104B170(&tLocal1, Object_141065160(pArg2));
    Object_142FAEFA0_2 tLocal3;
    sub_00000001410631F0(&tLocal3, &tLocal1);
    unsigned char nLocal4 = tLocal1.n10;
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
    if (!BC_VERIFY_SAY(sub_00000001410495D0(&tLocal3, 0), (&c0 = *(Object_142FBC6F0*)pArg2), "result != nullptr", "\"Failed to instantiate definition!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141049800(&site, (void*)"Failed to instantiate definition!", &pLocal1);))
    {
        sub_00000001410631B0(pArg1, 0);
        ((SharedRef_141066CA0*)(&tLocal3))->SharedRef_141066CA0::~SharedRef_141066CA0();
        sub_0000000141066A80(&tLocal1);
        sub_000000014033AAB0(&tLocal1.n18);
        ((Object_141321170_1404270D0*)pArg2)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        return pArg1;
    }
    if (!sub_000000014033AD00(&((Object_142FAEFA0_3*)sub_000000014106B460(&tLocal3))->n148))
    {
        if (nLocal4)
        {
            if (!nArg3)
            {
                Object_142FAEFA0_4 tLocal5;
                ZoneScoped((Object_14033A3B0*)(&tLocal5), g_0000000147BA1598, 1);
                while (!sub_000000014033AD00(&((Object_142FAEFA0_3*)sub_000000014106B460(&tLocal3))->n148))
                {
                    sub_000000014378FC10();
                }
                sub_000000014033AAB0(&tLocal5);
            }
        }
        else
        {
#line 503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
            D2_ASSERT_TEXT(!sub_000000014106B170(&pArg2->nC0), "!fileRequest.loadCallback");
            Object_142FAEFA0_5 tLocal7;
            void* pLocal6 = sub_0000000142FB9850((Object_142FB9850*)(&tLocal7), &nArg3, &tLocal3, &nArg4);
            sub_0000000142FAD1D0(&pArg2->nC0, pLocal6);
            sub_0000000142FBB290(&tLocal7);
            void* pLocal8 = sub_00000001419855E0();
            int nLocal9 = nArg3;
            void* pLocal10 = pArg2;
            Object_142FAEFA0_6 tLocal11;
            sub_0000000141985900((Streamer*)pLocal8, &tLocal11, pLocal10, nLocal9);
            ReleaseBuffer(*(Buffer*)(&tLocal11));
        }
    }
    else
    {
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\entity_container.h"
        BC_ASSERT_SAY(nLocal4, (&c0 = *(Object_142FBC8E0*)pArg2), "foundInCache", "\"Definition claims to be loaded, but it wasn't a cache hit?\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141049960(&site, (void*)"Definition claims to be loaded, but it wasn't a cache hit?", &pLocal1););
    }
    sub_0000000141063140(pArg1, &tLocal3);
    ((SharedRef_141066CA0*)(&tLocal3))->SharedRef_141066CA0::~SharedRef_141066CA0();
    sub_0000000141066A80(&tLocal1);
    sub_000000014033AAB0(&tLocal1.n18);
    ((Object_141321170_1404270D0*)pArg2)->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    return pArg1;
}
