// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141560490;
struct Object_144040840;
struct Object_14403F630;
struct Object_14403F630_1;
struct Object_14403F630_2;
struct Object_14403F630_3;
struct Object_14403F630_4;
struct Object_141560490
{
    Object_141560490(void*);   // 0x0000000141560490
    Object_141560490(const Object_141560490&);
    void* _unk0x00[2];
};
struct Object_14403F630
{
    void* _unk0x00[2];
};
struct Object_14403F630_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x7F];
    void* pF0;                          // 0xF0
};
struct Object_14403F630_2
{
    void* _unk0x00[3];
};
struct Object_14403F630_3
{
    void* _unk0x00[4];
};
struct Object_14403F630_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_14403F630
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
    virtual void* vf118();
};

extern Object_144040840* g_000000014B854E48;   // 0x000000014B854E48
void sub_0000000141560C70(void*);   // 0x0000000141560C70
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void* sub_0000000141574B60(void*);   // 0x0000000141574B60
void* sub_00000001415760D0(void*, void*);   // 0x00000001415760D0
bool sub_0000000144049CB0(void*, void*);   // 0x0000000144049CB0
void* sub_000000014404A260(void*);   // 0x000000014404A260
void* sub_000000014404DE40(void*, void*);   // 0x000000014404DE40
void sub_000000014404EA50(void*, void*, void*);   // 0x000000014404EA50
int sub_0000000144074130(void*, void*);   // 0x0000000144074130

// 0x000000014403F630
float sub_000000014403F630(void* pArg1, float fArg2)
{
    void* targetChannel = pArg1;
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
    D2_ASSERT_TEXT(targetChannel, "targetChannel");
    if (!targetChannel)
    {
        return 1.0f;
    }
    Object_14403F630 tLocal2;
    sub_0000000141574B60(&tLocal2);
    void* pLocal3 = 0;
    int nLocal4 = sub_0000000144074130(targetChannel, &pLocal3);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
    D2_ASSERT_TEXT(!nLocal4, "operationSuccess == FMOD_OK");
    void* pLocal5 = &((Object_14403F630_1*)g_000000014B854E48)->n70;
    Object_14403F630_2 tLocal6;
    sub_000000014404EA50(pLocal5, &tLocal6, &pLocal3);
    void* pLocal7 = &((Object_14403F630_1*)g_000000014B854E48)->n70;
    Object_14403F630_3 tLocal8;
    if (sub_0000000144049CB0(&tLocal6, sub_000000014404DE40(pLocal7, &tLocal8)))
    {
        sub_00000001415760D0(&tLocal2, &((Object_14403F630_4*)sub_000000014404A260(&tLocal6))->n08);
    }
    else
    {
        if (g_000000014B854E48 && ((Interface_14403F630*)g_000000014B854E48)->vf118())
        {
            ((void (*)(void*, int, int, void*))((Interface_14403F630*)g_000000014B854E48)->vf118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 318, 2, (void*)"Could not find audio instance for rolloff callback!");
        }
    }
    if (nLocal4 || sub_000000014156ED60(&tLocal2, 0))
    {
        float fLocal9 = 1.0f;
        sub_0000000141560C70(&tLocal2);
        return fLocal9;
    }
    void* pLocal10 = ((Object_14403F630_1*)g_000000014B854E48)->pF0;
    if (!pLocal10)
    {
        float fLocal11 = 1.0f;
        sub_0000000141560C70(&tLocal2);
        return fLocal11;
    }
    float fLocal12 = ((float (*)(Object_141560490, float))pLocal10)(Object_141560490(&tLocal2), fArg2);
    sub_0000000141560C70(&tLocal2);
    return fLocal12;
}
