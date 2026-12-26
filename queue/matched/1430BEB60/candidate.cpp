// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10

enum class E8 : unsigned char {};
struct Object_140547730;
struct Object_140547730_1;
struct Object_14101D820;
struct Object_1430BF0F0_1;
struct Object_1430C1DB0;
struct Object_1430C37D0;
struct Object_1430C4860;
struct Object_1430BEB60;
struct Object_1430BEB60_1;
struct Object_1430BEB60_2;
struct Object_1430BEB60_3;
struct Object_1430BEB60_4;
struct Object_1430BEB60_5;
struct Object_1430BEB60_6;
struct Object_1430BEB60_7;
struct Object_1430BEB60_7;
struct Object_1430BEB60_7;
struct Object_1430BEB60
{
    long long _unk0x00[10];
};
struct Object_1430BEB60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_1430BEB60_2
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    unsigned int n10;                   // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1430BEB60_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1430BEB60_4
{
    int n00;                            // 0x00
};
struct Object_1430BEB60_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430BEB60_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430BEB60_7
{
    Object_1430BEB60_7() = default; Object_1430BEB60_7(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Interface_1430BEB60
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
    virtual void vf10(void*, void*);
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
    virtual void* vf55(void*);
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
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual bool vf118(void*, int, int, void*);
};

void* sub_0000000140539B80(void*);   // 0x0000000140539B80
void* sub_0000000140547730(Object_140547730*, Object_140547730_1*);   // 0x0000000140547730
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void D2UploadMip(void*, void*, void*, void*, void*, int, int, void*, Object_1430BF0F0_1*);   // 0x00000001430BF0F0
bool sub_00000001430C1DB0(Object_1430C1DB0*);   // 0x00000001430C1DB0
void* sub_00000001430C37D0(Object_1430C37D0*);   // 0x00000001430C37D0
int sub_00000001430C4360(void*);   // 0x00000001430C4360
void* sub_00000001430C47B0(void*);   // 0x00000001430C47B0
void* sub_00000001430C4860(Object_1430C4860*);   // 0x00000001430C4860
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001430BEB60
void sub_00000001430BEB60(void* pArg1, void* pArg2, void* pArg3, E8 nArg4, void* pArg5, void* pArg6, int nArg7, unsigned int nArg8, unsigned int nArg9, unsigned int nArg10, unsigned int nArg11)
{
    if (nArg4 != E8())
    {
#line 103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
        D2_ASSERT_TEXT(false, "BC_API_CONSOLE");
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
        D2_ASSERT_TEXT_MESSAGE(!nArg11, "mipsToDrop == 0", "Dropping mips is not supported on this platform!");
        Object_1430BEB60 tLocal1;
        sub_000000014101D820((Object_14101D820*)(&tLocal1));
        ((Interface_1430BEB60*)pArg1)->vf10(pArg5, &tLocal1);
        Object_1430BEB60_2 tLocal5;
        if (sub_00000001430C1DB0((Object_1430C1DB0*)(&tLocal1)))
        {
            void* pLocal2 = &((Object_1430BEB60_1*)pArg6)[0].n00;
            void* pLocal3 = (void**)pArg6 + (nArg8 - 1);
            unsigned int nLocal4 = (unsigned int)(long long)((char*)sub_00000001430C4860((Object_1430C4860*)pLocal3) - (char*)sub_00000001430C47B0(pLocal2));
            sub_00000001430C37D0((Object_1430C37D0*)(&tLocal5));
            unsigned char result = (unsigned char)((Interface_1430BEB60*)pArg1)->vf118(pArg5, 0, nArg7, &tLocal5);
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
            D2_ASSERT_TEXT(result, "result");
            if (result)
            {
                auto xTmp21 = (char*)((Interface_1430BEB60*)pArg1)->vf55(pArg5);
                memcpy(&(xTmp21)[tLocal5.n00], sub_0000000140539B80(pLocal2), (unsigned long long)(&((Object_1430BEB60_3*)((unsigned long long)nLocal4))->n00));
            }
        }
        else
        {
            sub_00000001430C37D0((Object_1430C37D0*)(&tLocal5.n10));
            void* pLocal7 = ((Interface_1430BEB60*)pArg1)->vf55(pArg5);
            unsigned int nLocal8 = 0;
            for (; nLocal8 < nArg8; ++nLocal8)
            {
                unsigned char result = (unsigned char)((Interface_1430BEB60*)pArg1)->vf118(pArg5, nLocal8, nArg7, &tLocal5.n10);
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
                D2_ASSERT_TEXT(result, "result");
                if (result)
                {
                    void* pLocal10 = (void**)pArg6 + nLocal8;
                    unsigned long long nLocal11 = (unsigned long long)(unsigned int)sub_00000001430C4360(pLocal10);
                    void* pLocal12 = sub_0000000140539B80(pLocal10);
                    memcpy(&((char*)pLocal7)[tLocal5.n10], pLocal12, nLocal11);
                }
            }
        }
        return;
    }
    unsigned int nLocal13 = nArg11;
    for (; nLocal13 < nArg8; ++nLocal13)
    {
        int nLocal14 = nArg9 >> nLocal13;
        int nLocal15 = 1;
        int nLocal16 = ((Object_1430BEB60_4*)sub_0000000140547730((Object_140547730*)(&nLocal15), (Object_140547730_1*)(&nLocal14)))->n00;
        int nLocal17 = nArg10 >> nLocal13;
        int nLocal18 = 1;
        int nLocal19 = ((Object_1430BEB60_4*)sub_0000000140547730((Object_140547730*)(&nLocal18), (Object_140547730_1*)(&nLocal17)))->n00;
        Object_1430BEB60_5 tLocal20;
        tLocal20.n00 = nLocal16;
        tLocal20.n04 = nLocal19;
        tLocal20.n08 = 1;
        Object_1430BEB60_6 tLocal21;
        tLocal21.n00 = 0;
        tLocal21.n04 = 0;
        tLocal21.n08 = 0;
        Object_1430BEB60_7 tLocal22;
        tLocal22 = *(Object_1430BEB60_7*)(&tLocal20);
        Object_1430BEB60_7 tLocal23;
        tLocal23 = *(Object_1430BEB60_7*)(&tLocal21);
        D2UploadMip(pArg1, pArg2, pArg3, pArg5, sub_0000000140539B80((void**)pArg6 + nLocal13), nArg7, nLocal13 - nArg11, &tLocal23, (Object_1430BF0F0_1*)(&tLocal22));
    }
}
