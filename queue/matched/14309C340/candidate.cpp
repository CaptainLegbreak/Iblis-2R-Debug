// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[128];
    char n80;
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
struct Object_1433CA770;
struct sub_000000014033A950_Object;
struct Object_14309C340;
struct Object_14309C340_1;
struct Object_14309C340_2;
struct Object_14309C340_3;
struct Object_14309C340_4;
struct Object_14309C340
{
    char _unk0x00[0xB0];
    unsigned char nB0;                  // 0xB0
};
struct Object_14309C340_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB7];
    void* pE0;                          // 0xE0
    char _unk0xE8[0x38];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x7];
    void* p128;                         // 0x128
    unsigned char n130;                 // 0x130
};
struct Object_14309C340_2
{
    long long _unk0x00[31];
};
struct Object_14309C340_3
{
    char _unk0x00[0xB0];
    unsigned int nB0;                   // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
};
struct Object_14309C340_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_14309C340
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
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void* vf76(void*, void*, void*);
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
bool sub_00000001410251D0(void*);   // 0x00000001410251D0
bool sub_0000000142B69FD0(void*, void*);   // 0x0000000142B69FD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void* sub_0000000142C86EF0(void*, void*);   // 0x0000000142C86EF0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C86F80(void*);   // 0x0000000142C86F80
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void* sub_0000000142CE9690(void*);   // 0x0000000142CE9690
void* sub_000000014309CC50();   // 0x000000014309CC50
bool sub_000000014309D4E0(D2AssertSite*, const char*, const void*);   // 0x000000014309D4E0
// iblis: differs the variables are handed on by their address
bool sub_000000014309DA00(void*, void*, void*, int, int);   // 0x000000014309DA00
bool sub_000000014309DAB0(void*, int);   // 0x000000014309DAB0
void sub_000000014309DAF0(void*, void*);   // 0x000000014309DAF0
void sub_000000014309DB30(void*, void*, int);   // 0x000000014309DB30
void sub_00000001430A21D0(void*, void*, void*);   // 0x00000001430A21D0
void sub_00000001430A28A0(void*, void*);   // 0x00000001430A28A0
void sub_00000001430A34B0(void*, void*);   // 0x00000001430A34B0
bool sub_00000001430A3CC0(void*, void*, void*);   // 0x00000001430A3CC0
void* sub_00000001433C95B0(Object_1433CA770*, void*);   // 0x00000001433C95B0
void sub_000000014378FC10();   // 0x000000014378FC10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014309C340
void* sub_000000014309C340(Object_14309C340* pArg1, void* pArg2, Object_14309C340_3* pArg3, void* pArg4, Object_14309C340_4* pArg5)
{
    void* pLocal1;
    sub_0000000142C86F80(&pLocal1);
    void* pLocal2 = sub_00000001433C95B0((Object_1433CA770*)pArg3, (void*)0xCBF29CE484222325ULL);
    void* pLocal3;
    Lock_143E5C680(&pLocal3, &pArg1->nB0);
    void* pLocal4 = pArg1;
    if (!sub_00000001430A3CC0(pLocal4, &pLocal2, &pLocal1))
    {
        void* pLocal5;
        sub_0000000142C86F30(&pLocal5, sub_000000014309CC50());
        sub_0000000142CA1670(&pLocal1, &pLocal5);
        sub_0000000142B6E870(&pLocal5);
        unsigned char nLocal6 = 0;
        sub_000000014309DAF0(&((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n130, &nLocal6);
    }
    void* pLocal7 = pArg1;
    sub_00000001430A21D0(pLocal7, &pLocal2, &pLocal1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp"
    D2_ASSERT_TEXT(sub_0000000142B69FD0(&pLocal1, 0), "pipeline != nullptr");
    E8 nLocal8 = (E8)0;
    unsigned char nLocal9 = 1;
    if (sub_000000014309DA00(&((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n130, &nLocal8, &nLocal9, 4, 5))
    {
        *(Object_14309C340_2*)(&((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n28) = *(Object_14309C340_2*)pArg3;
        void* pLocal10 = sub_0000000142B6F900(&pLocal1);
        void* pLocal11 = (void*)(unsigned long long)pArg3->nB0;
        sub_00000001430A34B0(pLocal10, pLocal11);
        unsigned int nLocal12 = 0;
        for (; nLocal12 < pArg3->nB0; ++nLocal12)
        {
            void* pLocal13 = sub_0000000142B6F900(&pLocal1);
            void* pLocal14 = (void**)pArg3->pB8 + nLocal12;
            sub_00000001430A28A0(pLocal13, pLocal14);
        }
        void* pLocal15 = sub_0000000142CE9690(sub_0000000142B6F900(&pLocal1));
        ((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->pE0 = pLocal15;
        ((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->p128 = pArg4;
        void* pLocal17;
        unsigned char nLocal16 = (unsigned char)sub_00000001410251D0(((Interface_14309C340*)pArg5->p10)->vf76(&pLocal17, &((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n28, &((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n120));
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp"
        BC_ASSERT_HAND(nLocal16, (&c0 = *(const Reported*)pArg3), "success", "\"Failed to create render pipeline for:\"", sub_000000014309D4E0, "Failed to create render pipeline for:", &c0.n80);
        if (!nLocal16)
        {
            LogWrite("PipelineCache", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\pipeline_cache.cpp", 153, "Failed to create render pipeline");
        }
        unsigned char nLocal18 = 2;
        sub_000000014309DB30(&((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n130, &nLocal18, 3);
    }
    else
    {
        if (nLocal8 != (E8)2)
        {
            while ((E8)(unsigned char)sub_000000014309DAB0(&((Object_14309C340_1*)sub_0000000142B6F900(&pLocal1))->n130, 2) != (E8)2)
            {
                sub_000000014378FC10();
            }
        }
    }
    sub_0000000142C86EF0(pArg2, &pLocal1);
    sub_0000000142B6E870(&pLocal1);
    return pArg2;
}
