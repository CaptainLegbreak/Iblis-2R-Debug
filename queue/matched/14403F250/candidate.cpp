// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144040840;
struct Object_14403F250;
struct Object_14403F250_1;
struct Object_14403F250_2;
struct Object_14403F250_3;
struct Object_14403F250_4;
struct Object_14403F250_5;
struct Object_14403F250_5;
struct Object_14403F250_5;
struct Object_14403F250_8;
struct Object_14403F250_9;
struct Object_14403F250
{
    void* _unk0x00[2];
};
struct Object_14403F250_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                  // 0x70
};
struct Object_14403F250_2
{
    void* _unk0x00[3];
};
struct __declspec(align(16)) Object_14403F250_3
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
};
struct Object_14403F250_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14403F250_5
{
    void* _unk0x00[3];
};
struct Object_14403F250_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14403F250_9
{
    void* p00;                          // 0x00
    char _unk0x08[0xB8];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
};
struct Interface_14403F250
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
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_0000000141560C70(void*);   // 0x0000000141560C70
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
void* sub_0000000141574B60(void*);   // 0x0000000141574B60
void* sub_00000001415760D0(void*, void*);   // 0x00000001415760D0
void* sub_0000000141576A90(void*);   // 0x0000000141576A90
bool sub_0000000144044DE0(void*, void*);   // 0x0000000144044DE0
void* sub_0000000144046940(void*, void*);   // 0x0000000144046940
bool sub_0000000144049CB0(void*, void*);   // 0x0000000144049CB0
void* sub_000000014404A260(void*);   // 0x000000014404A260
void* sub_000000014404DE40(void*, void*);   // 0x000000014404DE40
void sub_000000014404E1B0(void*, void*, void*);   // 0x000000014404E1B0
void sub_000000014404EA50(void*, void*, void*);   // 0x000000014404EA50
void* sub_000000014404EC30(void*);   // 0x000000014404EC30
int sub_0000000144074130(void*, void*);   // 0x0000000144074130

// 0x000000014403F250
int sub_000000014403F250(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg3);
    }
    if (false)
    {
        sub_00000001403D13F0(&pArg4);
    }
    switch (nArg2)
    {
    case 0:
    {
        void* targetChannel = pArg1;
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT_TEXT(targetChannel, "targetChannel");
        if (!targetChannel)
        {
            return 0;
        }
            Object_14403F250 tLocal2;
        sub_0000000141574B60(&tLocal2);
        void* pLocal3 = 0;
        int nLocal4 = sub_0000000144074130(targetChannel, &pLocal3);
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT_TEXT(!nLocal4, "operationSuccess == FMOD_OK");
        void* pLocal5 = &((Object_14403F250_1*)g_000000014B854E48)->n70;
            Object_14403F250_2 tLocal6;
        sub_000000014404EA50(pLocal5, &tLocal6, &pLocal3);
        void* pLocal7 = &((Object_14403F250_1*)g_000000014B854E48)->n70;
            Object_14403F250_3 tLocal8;
        if (sub_0000000144049CB0(&tLocal6, sub_000000014404DE40(pLocal7, &tLocal8)))
        {
            sub_00000001415760D0(&tLocal2, &((Object_14403F250_4*)sub_000000014404A260(&tLocal6))->n08);
            void* pLocal9 = &((Object_14403F250_1*)g_000000014B854E48)->n70;
                Object_14403F250_5 tLocal10;
            tLocal10 = *(Object_14403F250_5*)(&tLocal6);
                Object_14403F250_5 tLocal11;
            tLocal11 = tLocal10;
            sub_000000014404E1B0(pLocal9, &tLocal8.n18, &tLocal11);
        }
        else
        {
            if (g_000000014B854E48 && ((Interface_14403F250*)g_000000014B854E48)->vf118())
            {
                ((void (*)(void*, int, int, void*))((Interface_14403F250*)g_000000014B854E48)->vf118())((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp", 362, 2, (void*)"Could not find audio instance that was stopped");
            }
        }
        if (nLocal4 || sub_000000014156ED60(&tLocal2, 0))
        {
            int nLocal12 = 0;
            sub_0000000141560C70(&tLocal2);
            return nLocal12;
        }
        if (sub_0000000144044DE0(&((Object_14403F250_8*)sub_0000000141576A90(&tLocal2))->n10, 0))
        {
            Object_14403F250_9* audioImpl = (Object_14403F250_9*)sub_000000014404EC30(&((Object_14403F250_8*)sub_0000000141576A90(&tLocal2))->n10);
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
            D2_ASSERT_TEXT(audioImpl, "audioImpl != nullptr");
            if (audioImpl && audioImpl->pC0 && ((Object_14403F250_1*)g_000000014B854E48)->n20)
            {
                ((void (*)(void*))audioImpl->pC0)(audioImpl->pC8);
            }
            audioImpl->p00 = 0;
        }
        void* pLocal14 = &((Object_14403F250_1*)g_000000014B854E48)->n50;
        sub_0000000144046940(pLocal14, &tLocal2);
        sub_0000000141560C70(&tLocal2);
        break;
        sub_0000000141560C70(&tLocal2);
    }
    case 1:
        break;
    case 2:
        break;
    case 3:
        break;
    default:
#line 410 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT_TEXT(!"Unknown Callback", "!\"Unknown Callback\"");
    }
    return 0;
}
