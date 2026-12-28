// Source/D2Client/UI/Widgets/CalibrationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 4 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Interface_143F402E0;
struct Object_143F402E0;
struct Object_143F40390;
struct Object_143F40390_1;
struct Object_143F40390_2;
struct Object_143F40390_3;
struct Object_143F40850;
struct Reported;
struct TypeField;


struct Interface_143F402E0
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
};
struct Object_143F402E0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F40390
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F40390_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F40390_2
{
    char _unk0x00[0x90];
};
struct Object_143F40390_3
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
    char _unk0x08[0x1D0];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_143F40850
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x27];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                     // 0x1D8
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
};
struct sub_0000000143F40910
{
    sub_0000000143F40910(void*);   // 0x0000000143F40910
    ~sub_0000000143F40910();   // 0x0000000143F40970
    void* _unk0x00[1];
};

extern char g_00000001489C4550[];   // 0x00000001489C4550





// 0x0000000143F40010
void* sub_0000000143F40010()
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CalibrationPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("OptionsPanel")[0] == '\0' || sub_00000001415A73B0((void*)"OptionsPanel"), "(\"OptionsPanel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"OptionsPanel\")", "TypeDesc for base type '" "OptionsPanel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "parentOptionsPanelName", TYPE_NONE(3), 416, nullptr, 40, -1, -1 },
        { "saveAndClosePosition", 4, 456, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "continuePosition", 4, 464, TYPE_OF("IntPoint"), 8, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F40910 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F402E0
void sub_0000000143F402E0(CalibrationPanel* pThis, Object_143F402E0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -1227554190392479057:
        ((Interface_143F402E0*)pThis)->vf20();
        return;
    case 6810094627750038563:
        ((Interface_143F402E0*)pThis)->vf19();
        return;
    default:
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\CalibrationPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown Calibration panel message %ul\"", sub_0000000143F1A010, "Unknown Calibration panel message %ul", &c0.n88);
    }
}

// 0x0000000143F40390
void sub_0000000143F40390(CalibrationPanel* pThis, Object_143F40390_1* pArg2)
{
    Object_143F40390* pLocal1 = (Object_143F40390*)sub_0000000140699530(pArg2);
    unsigned char nLocal2 = 0;
    Object_143F40390_2 tLocal3;
    void* pLocal4;
    if (!sub_000000014158EA50() && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal3, (void*)"ControllerActionBegin", (void*)21))))
    {
        if (pLocal1->n10 == 0)
        {
            ((Object_143F40390_3*)pThis)->Slot20();
            nLocal2 = 1;
        }
        else if (!pThis->n1D8 && (pLocal1->n10 == 23 || pLocal1->n10 == 9))
        {
            ((Object_143F40390_3*)pThis)->Slot19();
            nLocal2 = 1;
        }
        else if (pLocal1->n10 == 7 || pLocal1->n10 == 8 || pLocal1->n10 == 19 || pLocal1->n10 == 20)
            nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_000000014158F900();
        return;
    }
    sub_0000000143EDCC90(pThis, (Object_143EDCC90*)pArg2);
}

// 0x0000000143F40850
void* sub_0000000143F40850(CalibrationPanel* pThis, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pThis, pArg2, pArg3);
    (void*&)pThis->pVTable = g_00000001489C4550;
    sub_0000000140339830(&pThis->m_parentOptionsPanelName.pData);
    __stosb((unsigned char*)(&pThis->m_saveAndClosePosition.x), 0, 8);
    __stosb((unsigned char*)(&pThis->m_continuePosition.x), 0, 8);
    pThis->n1D8 = 0;
    return (Object_143F40850*)pThis;
}

