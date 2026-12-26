// iblis: std:c++17
#include "D2Assert.h"

#define BC_ASSERT_NAMED(expr, text, message, report) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" message "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message, tChannel.szName.c_str()); }() && (__debugbreak(), 0)))

struct Name_14033DC20
{
    const char* c_str() const;   // 0x000000014033DC20
    long long a00[5];                   // 0x00
};
struct Dsp_141588220;
struct DspRef_141588220
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct DspNode_141588220
{
    DspNode_141588220(const DspRef_141588220&);   // 0x0000000141588220
    DspNode_141588220(const DspNode_141588220&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct DspNodes_14158CA60
{
    DspRef_141588220* begin();   // 0x000000014158CA60
    DspRef_141588220* end();   // 0x000000014158CE60
    void* a00[4];                       // 0x00
};
struct Graph_141581310
{
    virtual void vf0();
    virtual bool vf1(DspNode_141588220, int);
    virtual void vf2();
    virtual bool vf3(DspNode_141588220, bool);
};
struct Engine_1415610E0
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
    virtual void vf16(int, float);
    virtual void vf17();
    virtual void vf18();
    virtual bool vf19(int, int);
    virtual void vf20(int);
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
    virtual Graph_141581310* vf114();
};
struct EngineRef_141560B90
{
    ~EngineRef_141560B90();   // 0x0000000141560B90
    Engine_1415610E0* operator->() const;   // 0x00000001415610E0
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Channel_141581310
{
    Name_14033DC20 szName;              // 0x00
    char _unk0x28[0x10];
    DspNodes_14158CA60 t38;             // 0x38
    char _unk0x58[0x28];
    int nId;                            // 0x80
    int parentChannelId;                // 0x84
    int nHandle;                        // 0x88
    int nParentHandle;                  // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
};
struct Channels_14158CA40
{
    Channel_141581310* begin();   // 0x000000014158CA40
    Channel_141581310* end();   // 0x000000014158CE30
    void* a00[3];                       // 0x00
};
struct Entry_141589960
{
    int nKey;                           // 0x00
    int nHandle;                        // 0x04
};
struct Iterator_141589410
{
    bool operator!=(const Iterator_141589410&) const;   // 0x0000000141589410
    Entry_141589960* operator->() const;   // 0x0000000141589960
    void* a00[3];                       // 0x00
};
struct ChannelIds_141589460
{
    int& operator[](const int&);   // 0x0000000141589460
    Iterator_141589410 find(const int&);   // 0x000000014158CE80
    Iterator_141589410 end();   // 0x000000014158CDC0
    void* a00[4];                       // 0x00
};

extern ChannelIds_141589460 g_000000014AAE0070;   // 0x000000014AAE0070
extern Channels_14158CA40 g_000000014AAE0090;   // 0x000000014AAE0090
EngineRef_141560B90 GetSoundEngine();   // 0x000000014155D350
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
bool sub_0000000141580780(const EngineRef_141560B90&, const char*, int&, bool*);   // 0x0000000141580780
bool sub_00000001414ACCC0(D2AssertSite*, const char*, const char* const&);   // 0x00000001414ACCC0
bool sub_0000000141584910(D2AssertSite*, const char*, const char* const&);   // 0x0000000141584910
bool sub_00000001415847B0(D2AssertSite*, const char*, const char* const&);   // 0x00000001415847B0
bool sub_0000000141547830(D2AssertSite*, const char*, const char* const&);   // 0x0000000141547830
bool sub_0000000141584390(D2AssertSite*, const char*, const char* const&);   // 0x0000000141584390

// 0x0000000141581310
void sub_0000000141581310()
{
    EngineRef_141560B90 tEngine = GetSoundEngine();
    for (Channel_141581310* pChannel = g_000000014AAE0090.begin(); pChannel != g_000000014AAE0090.end(); ++pChannel)
    {
        Channel_141581310& tChannel = *pChannel;
        bool bCreated;
        bool success = sub_0000000141580780(tEngine, tChannel.szName.c_str(), tChannel.nHandle, &bCreated);
        if (0)
        {
            sub_0000000140BBFFF0(&success);
        }
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
        BC_ASSERT_NAMED(success, "success", "Failed to create sound channel!", sub_00000001414ACCC0);
        if (bCreated)
        {
            tEngine->vf20(tChannel.nHandle);
            tEngine->vf16(tChannel.nHandle, 1.0f);
        }
        g_000000014AAE0070[tChannel.nId] = tChannel.nHandle;
        if (tChannel.parentChannelId)
        {
            Iterator_141589410 parentChannelId = g_000000014AAE0070.find(tChannel.parentChannelId);
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_NAMED(parentChannelId != g_000000014AAE0070.end(), "parentChannelId != sgChannelIDMap.end()", "Failed to find sound channel parent for channel - children should always be listed AFTER their parent in data!", sub_0000000141584910);
            if (parentChannelId != g_000000014AAE0070.end())
            {
                tChannel.nParentHandle = parentChannelId->nHandle;
                success = tEngine->vf19(tChannel.nParentHandle, tChannel.nHandle);
                if (0)
                {
                    sub_0000000140BBFFF0(&success);
                }
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
                BC_ASSERT_NAMED(success, "success", "Failed to set sound channel parent!", sub_00000001415847B0);
            }
        }
        tEngine->vf16(tChannel.nHandle, tChannel.f90 * tChannel.f94);
        for (DspRef_141588220& tNode : tChannel.t38)
        {
            success = tEngine->vf114()->vf1(DspNode_141588220(tNode), tChannel.nHandle);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_NAMED(success, "success", "Failed to attach DSP node to its channel group.", sub_0000000141547830);
            success = tEngine->vf114()->vf3(DspNode_141588220(tNode), true);
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_NAMED(success, "success", "Failed to set DSP node active.", sub_0000000141584390);
        }
    }
}
