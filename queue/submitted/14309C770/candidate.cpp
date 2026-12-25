// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[16];
    char n10;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_1430A3AF0;
struct Object_1433C8DA0;
struct sub_000000014033A950_Object;
struct Object_14309C770;
struct Object_14309C770_1;
struct Object_14309C770_2;
struct Object_14309C770_2;
struct Object_14309C770_4;
struct Object_14309C770
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x5F];
    unsigned char nB8;                  // 0xB8
};
struct Object_14309C770_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
};
struct Object_14309C770_2
{
    void* _unk0x00[3];
};
struct Object_14309C770_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14309C770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void* vf73(void*, void*, void*);
};

struct PooledRef_1407E4300
{
    ~PooledRef_1407E4300();   // 0x0000000142B6E840
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001410251D0(void*);   // 0x00000001410251D0
bool sub_0000000142B69FA0(void*, void*);   // 0x0000000142B69FA0
void* sub_0000000142B6F8E0(void*);   // 0x0000000142B6F8E0
void sub_0000000142C86E40(void*, void*);   // 0x0000000142C86E40
void* sub_0000000142C86E80(void*, void*);   // 0x0000000142C86E80
void* sub_0000000142C86ED0(void*);   // 0x0000000142C86ED0
void* sub_0000000142CA1610(void*, void*);   // 0x0000000142CA1610
void* sub_000000014309CD20();   // 0x000000014309CD20
bool sub_000000014309D640(D2AssertSite*, const char*, const void*);   // 0x000000014309D640
// iblis: differs the variables are handed on by their address
bool sub_000000014309DA00(void*, void*, void*, int, int);   // 0x000000014309DA00
bool sub_000000014309DAB0(void*, int);   // 0x000000014309DAB0
void sub_000000014309DAF0(void*, void*);   // 0x000000014309DAF0
void sub_000000014309DB30(void*, void*, int);   // 0x000000014309DB30
void sub_00000001430A1F40(void*, void*, void*);   // 0x00000001430A1F40
bool sub_00000001430A3AF0(Object_1430A3AF0*, void*, void*);   // 0x00000001430A3AF0
void* sub_00000001433C8DA0(Object_1433C8DA0*, void*);   // 0x00000001433C8DA0
void sub_000000014378FC10();   // 0x000000014378FC10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014309C770
void* sub_000000014309C770(Object_14309C770* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_14309C770_4* pArg5)
{
    void* pLocal1;
    sub_0000000142C86ED0(&pLocal1);
    void* pLocal2 = sub_00000001433C8DA0((Object_1433C8DA0*)pArg3, (void*)0xCBF29CE484222325ULL);
    void* pLocal3;
    Lock_143E5C680(&pLocal3, &pArg1->nB8);
    void* pLocal4 = &pArg1->n58;
    if (!sub_00000001430A3AF0((Object_1430A3AF0*)pLocal4, &pLocal2, &pLocal1))
    {
        void* pLocal5;
        sub_0000000142C86E80(&pLocal5, sub_000000014309CD20());
        sub_0000000142CA1610(&pLocal1, &pLocal5);
        ((PooledRef_1407E4300*)(&pLocal5))->PooledRef_1407E4300::~PooledRef_1407E4300();
        unsigned char nLocal6 = 0;
        sub_000000014309DAF0(&((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->n28, &nLocal6);
    }
    void* pLocal7 = &pArg1->n58;
    sub_00000001430A1F40(pLocal7, &pLocal2, &pLocal1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp"
    D2_ASSERT_TEXT(sub_0000000142B69FA0(&pLocal1, 0), "pipeline != nullptr");
    E8 nLocal8 = (E8)0;
    unsigned char nLocal9 = 1;
    if (sub_000000014309DA00(&((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->n28, &nLocal8, &nLocal9, 4, 5))
    {
        Object_14309C770_2 tLocal10;
        tLocal10 = *(Object_14309C770_2*)pArg3;
        *(Object_14309C770_2*)sub_0000000142B6F8E0(&pLocal1) = tLocal10;
        ((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->p20 = pArg4;
        void* pLocal12;
        unsigned char nLocal11 = (unsigned char)sub_00000001410251D0(((Interface_14309C770*)pArg5->p10)->vf73(&pLocal12, sub_0000000142B6F8E0(&pLocal1), &((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->n18));
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp"
        BC_ASSERT_HAND(nLocal11, (&c0 = *(const Reported*)pArg3), "success", "\"Failed to create compute pipeline for:\"", sub_000000014309D640, "Failed to create compute pipeline for:", &c0.n10);
        if (!nLocal11)
        {
            LogWrite("PipelineCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp", 209, "Failed to create compute pipeline");
        }
        unsigned char nLocal13 = 2;
        sub_000000014309DB30(&((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->n28, &nLocal13, 3);
    }
    else
    {
        if (nLocal8 != (E8)2)
        {
            while ((E8)(unsigned char)sub_000000014309DAB0(&((Object_14309C770_1*)sub_0000000142B6F8E0(&pLocal1))->n28, 2) != (E8)2)
            {
                sub_000000014378FC10();
            }
        }
    }
    sub_0000000142C86E40(pArg2, &pLocal1);
    ((PooledRef_1407E4300*)(&pLocal1))->PooledRef_1407E4300::~PooledRef_1407E4300();
    return pArg2;
}
