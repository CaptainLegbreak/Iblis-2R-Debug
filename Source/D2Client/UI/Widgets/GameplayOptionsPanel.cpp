// Source/D2Client/UI/Widgets/GameplayOptionsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001415B3080((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct Interface_143F0B490;
struct Interface_143F0B490_1;
struct Object_140384120_1;
struct Object_140384160_in0B490;
struct Object_14074C0B0;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct Object_14161B5B0;
struct Object_14161B680;
struct Object_14161BE80_1;
struct Object_143EDE720_1;
struct Object_143EE4E10;
struct Object_143F0B340;
struct Object_143F0B340_1;
struct Object_143F0B340_2;
struct Object_143F0B340_3;
struct Object_143F0B490;
struct Object_143F0B700;
struct Object_143F0B700_1;
struct Object_143F0B700_2;
struct Object_143F0B700_3;
struct Object_143F0B840;
struct Object_143F0B840_1;
struct VerifySite;
struct VerifySiteMessage;


struct Interface_143F0B490
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_143F0B490_1
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Object_140384160_in0B490
{
    Object_140384160_in0B490(void*);   // 0x0000000140384160
    Object_140384160_in0B490(const Object_140384160_in0B490&);
    void* _unk0x00[2];
};
struct Object_143F0B340
{
    void* _unk0x00[2];
};
struct Object_143F0B340_1
{
    void* _unk0x00[2];
};
struct Object_143F0B340_2
{
    void* _unk0x00[2];
};
struct Object_143F0B340_3
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_143F0B490
{
    void* _unk0x00[2];
};
struct Object_143F0B700
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
};
struct Object_143F0B700_1
{
    void* _unk0x00[2];
};
struct Object_143F0B700_2
{
    void* _unk0x00[2];
};
struct Object_143F0B700_3
{
    void* _unk0x00[2];
};
struct Object_143F0B840
{
    void* _unk0x00[2];
};
struct Object_143F0B840_1
{
    void* _unk0x00[2];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct VerifySiteMessage
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char nKind;                    // 0x28
};




void sub_0000000143F0B340(Object_143EDE720_1* pArg1);
void sub_0000000143F0B490(void* pArg1);
void sub_0000000143F0B700(void* pArg1);
void sub_0000000143F0B840(void* pArg1);


// 0x0000000143F0B340
void sub_0000000143F0B340(Object_143EDE720_1* pArg1)
{
    void* size = sub_0000000140FAE950(pArg1, (void*)"AutomapSize");
    Object_14161BE80_1* fade = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"AutomapFade");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFIED_MESSAGE(size && fade, "size && fade", "Expected GameplayOptionsPanel to have CarouselWidget childs named AutomapSize and AutomapFade"))
    {
        Object_143F0B340 tLocal1;
        Object_143F0B340* pLocal2 = &tLocal1;
        if (sub_0000000143F0C290(sub_0000000143EE4E10((Object_143EE4E10*)size, pLocal2), (void*)"FullScreen"))
        {
            Object_143F0B340_1 tLocal3;
            Object_143F0B340_1* pLocal4 = &tLocal3;
            sub_000000014161B440(fade, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal4, (void*)"Center"));
            Object_143F0B340_2 tLocal5;
            Object_143F0B340_2* pLocal6 = &tLocal5;
            Object_143F0B340_3* pLocal7 = (Object_143F0B340_3*)sub_0000000143EDE720(pArg1, sub_0000000140384160((Object_140384160*)pLocal6, (void*)"AutomapFade"));
            pLocal7->Slot1(pArg1);
            return;
        }
        sub_000000014161B680(fade);
    }
}

// 0x0000000143F0B490
void sub_0000000143F0B490(void* pArg1)
{
    if (UISystem::GetRenderingToHD())
    {
        void* pLocal1 = sub_000000014074ADB0(pArg1, (void*)"ShowParty");
        void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"ShowNames");
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
        if (BC_VERIFY_VALUE_WITH(pLocal1 && pLocal2, "showParty && showNames", "\"Expected GameplayOptionsPanel to have ToggleButtonWidget childs named ShowParty and ShowNames\"", sub_00000001415B3080, "Expected GameplayOptionsPanel to have ToggleButtonWidget childs named ShowParty and ShowNames"))
        {
            if (!sub_000000014074C0B0((Object_14074C0B0*)pLocal1))
            {
                sub_00000001415FBDC0((Object_1415FD020*)pLocal2, 0);
                sub_00000001415DAAE0((Object_1415DAAE0*)pLocal2);
                void* pLocal3 = ((void*(*)(Object_143EDE720_1*, Object_140384160_in0B490))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_in0B490((void*)"ShowNames"));
                ((Interface_143F0B490*)pLocal3)->vf1(pArg1);
            }
            else
            {
                sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal2);
            }
        }
        return;
    }
    void* pLocal4 = sub_0000000140FAE950(pArg1, (void*)"ShowParty");
    void* pLocal5 = sub_0000000140FAE950(pArg1, (void*)"ShowNames");
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal4 && pLocal5, "showParty && showNames", "\"Expected GameplayOptionsPanel to have CarouselWidget childs named ShowParty and ShowNames\"", sub_0000000143013CC0, "Expected GameplayOptionsPanel to have CarouselWidget childs named ShowParty and ShowNames"))
    {
        Object_143F0B490 tLocal7;
        void* pLocal6 = &tLocal7;
        if (sub_0000000140F4CCF0(sub_0000000143EE4E10((Object_143EE4E10*)pLocal4, pLocal6), (void*)"No"))
        {
            ((void(*)(Object_14161B5B0*, Object_140384160_in0B490))sub_000000014161B5B0)((Object_14161B5B0*)pLocal5, Object_140384160_in0B490((void*)"No"));
            void* pLocal8 = ((void*(*)(Object_143EDE720_1*, Object_140384160_in0B490))sub_0000000143EDE720)((Object_143EDE720_1*)pArg1, Object_140384160_in0B490((void*)"ShowNames"));
            ((Interface_143F0B490_1*)pLocal8)->vf1(pArg1);
            return;
        }
        sub_000000014161B680((Object_14161B680*)pLocal5);
    }
}

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140743210((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x0000000143F0B700
void sub_0000000143F0B700(void* pArg1)
{
    Object_143F0B700* pLocal1 = (Object_143F0B700*)sub_0000000140762AD0(pArg1, (void*)"AutomapFadeAllOpacity");
    if (pLocal1)
    {
        void* fade = sub_0000000140FAE950(pArg1, (void*)"AutomapFade");
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
        if (BC_VERIFIED_MESSAGE(fade, "fade", "Expected GameplayOptionsPanel to have a CarouselWidget child named AutomapFade"))
        {
            Object_143F0B700_1 tLocal2;
            Object_143F0B700_1* pLocal3 = &tLocal2;
            if (sub_0000000140F4CCF0(sub_0000000143EE4E10((Object_143EE4E10*)fade, pLocal3), (void*)"Everything"))
            {
                void* pLocal4 = sub_000000014069D660(fade, (void*)"CarouselText");
                Object_143F0B700_2 tLocal5;
                Object_143F0B700_2* pLocal6 = &tLocal5;
                Object_143F0B700_3 tLocal7;
                sub_0000000140384160((Object_140384160*)(&tLocal7), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"Custom")));
                sub_00000001415D8460(pLocal4, &tLocal7);
                pLocal1->Slot25();
                return;
            }
            pLocal1->Slot24();
        }
    }
}
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001415B3080((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140366280((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x0000000143F0B840
void sub_0000000143F0B840(void* pArg1)
{
    Object_14161BE80_1* carousel = (Object_14161BE80_1*)sub_0000000140FAE950(pArg1, (void*)"DefaultKeyBindings");
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\GameplayOptionsPanel.cpp"
    if (BC_VERIFIED_MESSAGE(carousel, "carousel", "Expected GameplayOptionsPanel to have CarouselWidget child named DefaultKeyBindings"))
    {
        if (sub_00000001404D53E0())
        {
            Object_143F0B840 tLocal1;
            Object_143F0B840* pLocal2 = &tLocal1;
            sub_000000014161B520(carousel, sub_0000000140384160((Object_140384160*)pLocal2, (void*)"KeyBindingTypeCustom"));
            return;
        }
        Object_143F0B840_1 tLocal3;
        Object_143F0B840_1* pLocal4 = &tLocal3;
        sub_000000014161B440(carousel, (Object_140384120_1*)sub_0000000140384160((Object_140384160*)pLocal4, (void*)"KeyBindingTypeCustom"));
    }
}
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001415B3080((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

