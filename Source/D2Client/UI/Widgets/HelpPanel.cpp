// Source/D2Client/UI/Widgets/HelpPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 11 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2RLoadingStrc;
struct EnumType_0000000140122310;
struct Interface_143F0E9B0;
struct Interface_143F0E9B0_1;
struct Object_14033E540;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_in0E9B0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_140513110;
struct Object_1407447A0;
struct Object_1408C2D20;
struct Object_14158E890_2;
struct Object_1415B0AE0;
struct Object_1415B5BF0;
struct Object_1415D8460_1;
struct Object_142A47E70;
struct Object_143F0D9C0;
struct Object_143F0E9B0;
struct Object_143F0E9B0_10;
struct Object_143F0E9B0_11;
struct Object_143F0E9B0_12;
struct Object_143F0E9B0_13;
struct Object_143F0E9B0_14;
struct Object_143F0E9B0_15;
struct Object_143F0E9B0_16;
struct Object_143F0E9B0_17;
struct Object_143F0E9B0_18;
struct Object_143F0E9B0_19;
struct Object_143F0E9B0_1;
struct Object_143F0E9B0_20;
struct Object_143F0E9B0_21;
struct Object_143F0E9B0_22;
struct Object_143F0E9B0_23;
struct Object_143F0E9B0_24;
struct Object_143F0E9B0_25;
struct Object_143F0E9B0_26;
struct Object_143F0E9B0_27;
struct Object_143F0E9B0_28;
struct Object_143F0E9B0_29;
struct Object_143F0E9B0_2;
struct Object_143F0E9B0_30;
struct Object_143F0E9B0_31;
struct Object_143F0E9B0_32;
struct Object_143F0E9B0_33;
struct Object_143F0E9B0_3;
struct Object_143F0E9B0_4;
struct Object_143F0E9B0_5;
struct Object_143F0E9B0_6;
struct Object_143F0E9B0_7;
struct Object_143F0E9B0_8;
struct Object_143F0E9B0_9;
struct Object_143F0F810;
struct Object_143F0FA80;
struct Object_143F0FA80_1;
struct Object_143F0FA80_2;
struct Object_143F0FA80_3;
struct Object_143F106A0;
struct Object_143F106A0_1;
struct Object_143F106A0_2;
struct Object_143F106A0_3;
struct Object_143F11190;
struct Object_143F112A0;
struct Object_143F115A0;
struct TypeField;
struct VerifySite;
struct Widget;
struct sub_00000001403C03E0_Pair;


struct EnumType_0000000140122310
{
    EnumType_0000000140122310(void*, void*, void*);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();   // 0x00000001415A7050
    void* _unk0x00[1];
};
struct Interface_143F0E9B0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_143F0E9B0_1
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
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in0E9B0
{
    Object_140384160_in0E9B0(void*);   // 0x0000000140384160
    Object_140384160_in0E9B0(const Object_140384160_in0E9B0&);
    void* _unk0x00[2];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    unsigned char n170;                     // 0x170
    char _unk0x171[0x2DEF];
    unsigned char n2F60;                    // 0x2F60
    char _unk0x2F61[0x2DEF];
    int n5D50;                              // 0x5D50
    int n5D54;                              // 0x5D54
    int n5D58;                              // 0x5D58
    int n5D5C;                              // 0x5D5C
    int n5D60;                              // 0x5D60
    int n5D64;                              // 0x5D64
    int n5D68;                              // 0x5D68
    int n5D6C;                              // 0x5D6C
    unsigned char n5D70;                    // 0x5D70
    char _unk0x5D71[0x2DEF];
    unsigned char n8B60;                    // 0x8B60
    char _unk0x8B61[0x2DEF];
    unsigned char nB950;                    // 0xB950
    char _unk0xB951[0x2DEF];
    unsigned char nE740;                    // 0xE740
    char _unk0xE741[0x2DEF];
    unsigned char n11530;                   // 0x11530
    char _unk0x11531[0x2DEF];
    unsigned char n14320;                   // 0x14320
    char _unk0x14321[0x2DEF];
    unsigned char n17110;                   // 0x17110
    char _unk0x17111[0x2DEF];
    unsigned char n19F00;                   // 0x19F00
    char _unk0x19F01[0x2DEF];
    unsigned char n1CCF0;                   // 0x1CCF0
    unsigned char n1CCF1;                   // 0x1CCF1
    char _unk0x1CCF2[0x6];
    unsigned char n1CCF8;                   // 0x1CCF8
    char _unk0x1CCF9[0x27];
    unsigned char n1CD20;                   // 0x1CD20
    char _unk0x1CD21[0x27];
    unsigned char n1CD48;                   // 0x1CD48
    char _unk0x1CD49[0x27];
    unsigned char n1CD70;                   // 0x1CD70
    char _unk0x1CD71[0x27];
    unsigned char n1CD98;                   // 0x1CD98
    char _unk0x1CD99[0x27];
    unsigned char n1CDC0;                   // 0x1CDC0
    char _unk0x1CDC1[0x27];
    unsigned char n1CDE8;                   // 0x1CDE8
    char _unk0x1CDE9[0x27];
    unsigned char n1CE10;                   // 0x1CE10
    char _unk0x1CE11[0x27];
    unsigned char n1CE38;                   // 0x1CE38
    char _unk0x1CE39[0x27];
    unsigned char n1CE60;                   // 0x1CE60
    char _unk0x1CE61[0x27];
    unsigned char n1CE88;                   // 0x1CE88
    char _unk0x1CE89[0x27];
    unsigned char n1CEB0;                   // 0x1CEB0
    char _unk0x1CEB1[0x27];
    unsigned char n1CED8;                   // 0x1CED8
    char _unk0x1CED9[0x27];
    unsigned char n1CF00;                   // 0x1CF00
    char _unk0x1CF01[0x27];
    unsigned char n1CF28;                   // 0x1CF28
    char _unk0x1CF29[0x27];
    unsigned char n1CF50;                   // 0x1CF50
};
struct Object_143F0D9C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x168];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x2DEF];
    unsigned char n2F60;                    // 0x2F60
    char _unk0x2F61[0x2E0F];
    unsigned char n5D70;                    // 0x5D70
    char _unk0x5D71[0x2DEF];
    unsigned char n8B60;                    // 0x8B60
    char _unk0x8B61[0x2DEF];
    unsigned char nB950;                    // 0xB950
    char _unk0xB951[0x2DEF];
    unsigned char nE740;                    // 0xE740
    char _unk0xE741[0x2DEF];
    unsigned char n11530;                   // 0x11530
    char _unk0x11531[0x2DEF];
    unsigned char n14320;                   // 0x14320
    char _unk0x14321[0x2DEF];
    unsigned char n17110;                   // 0x17110
    char _unk0x17111[0x2DEF];
    unsigned char n19F00;                   // 0x19F00
    char _unk0x19F01[0x2DF0];
    unsigned char n1CCF1;                   // 0x1CCF1
    char _unk0x1CCF2[0x6];
    unsigned char n1CCF8;                   // 0x1CCF8
    char _unk0x1CCF9[0x27];
    unsigned char n1CD20;                   // 0x1CD20
    char _unk0x1CD21[0x27];
    unsigned char n1CD48;                   // 0x1CD48
    char _unk0x1CD49[0x27];
    unsigned char n1CD70;                   // 0x1CD70
    char _unk0x1CD71[0x27];
    unsigned char n1CD98;                   // 0x1CD98
    char _unk0x1CD99[0x27];
    unsigned char n1CDC0;                   // 0x1CDC0
    char _unk0x1CDC1[0x27];
    unsigned char n1CDE8;                   // 0x1CDE8
    char _unk0x1CDE9[0x27];
    unsigned char n1CE10;                   // 0x1CE10
    char _unk0x1CE11[0x27];
    unsigned char n1CE38;                   // 0x1CE38
    char _unk0x1CE39[0x27];
    unsigned char n1CE60;                   // 0x1CE60
    char _unk0x1CE61[0x27];
    unsigned char n1CE88;                   // 0x1CE88
    char _unk0x1CE89[0x27];
    unsigned char n1CEB0;                   // 0x1CEB0
    char _unk0x1CEB1[0x27];
    unsigned char n1CED8;                   // 0x1CED8
    char _unk0x1CED9[0x27];
    unsigned char n1CF00;                   // 0x1CF00
    char _unk0x1CF01[0x27];
    unsigned char n1CF28;                   // 0x1CF28
    char _unk0x1CF29[0x27];
    unsigned char n1CF50;                   // 0x1CF50
};
struct Object_143F0E9B0
{
    void* _unk0x00[17];
};
struct Object_143F0E9B0_1
{
    long long _unk0x00[36];
};
struct Object_143F0E9B0_10
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_11
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_12
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_13
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_14
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_15
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_16
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_17
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_18
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_19
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_2 : Object_143F0E9B0
{
    char _more[8];
};
struct Object_143F0E9B0_20
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    char _unk0x3C[0x40];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
};
struct Object_143F0E9B0_22
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143F0E9B0_23
{
    int _unk0x00[9];
};
struct Object_143F0E9B0_24
{
    char _unk0x00[0x3C];
    int a3C[1];
};
struct Object_143F0E9B0_25
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_26
{
    char _unk0x00[0x30];
};
struct Object_143F0E9B0_27
{
    int n00;                            // 0x00
};
struct Object_143F0E9B0_28
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_29
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_3
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
    unsigned char n170;                 // 0x170
    char _unk0x171[0x2DEF];
    unsigned char n2F60;                // 0x2F60
    char _unk0x2F61[0x2DEF];
    int n5D50;                          // 0x5D50
    int n5D54;                          // 0x5D54
    int n5D58;                          // 0x5D58
    int n5D5C;                          // 0x5D5C
    int n5D60;                          // 0x5D60
    int n5D64;                          // 0x5D64
    int n5D68;                          // 0x5D68
    int n5D6C;                          // 0x5D6C
    unsigned char n5D70;                // 0x5D70
    char _unk0x5D71[0x2DEF];
    unsigned char n8B60;                // 0x8B60
    char _unk0x8B61[0x2DEF];
    unsigned char nB950;                // 0xB950
    char _unk0xB951[0x2DEF];
    unsigned char nE740;                // 0xE740
    char _unk0xE741[0x2DEF];
    unsigned char n11530;               // 0x11530
    char _unk0x11531[0x2DEF];
    unsigned char n14320;               // 0x14320
    char _unk0x14321[0x2DEF];
    unsigned char n17110;               // 0x17110
    char _unk0x17111[0x2DEF];
    unsigned char n19F00;               // 0x19F00
    char _unk0x19F01[0x2DEF];
    unsigned char n1CCF0;               // 0x1CCF0
    unsigned char n1CCF1;               // 0x1CCF1
    char _unk0x1CCF2[0x6];
    unsigned char n1CCF8;               // 0x1CCF8
    char _unk0x1CCF9[0x27];
    unsigned char n1CD20;               // 0x1CD20
    char _unk0x1CD21[0x27];
    unsigned char n1CD48;               // 0x1CD48
    char _unk0x1CD49[0x27];
    unsigned char n1CD70;               // 0x1CD70
    char _unk0x1CD71[0x27];
    unsigned char n1CD98;               // 0x1CD98
    char _unk0x1CD99[0x27];
    unsigned char n1CDC0;               // 0x1CDC0
    char _unk0x1CDC1[0x27];
    unsigned char n1CDE8;               // 0x1CDE8
    char _unk0x1CDE9[0x27];
    unsigned char n1CE10;               // 0x1CE10
    char _unk0x1CE11[0x27];
    unsigned char n1CE38;               // 0x1CE38
    char _unk0x1CE39[0x27];
    unsigned char n1CE60;               // 0x1CE60
    char _unk0x1CE61[0x27];
    unsigned char n1CE88;               // 0x1CE88
    char _unk0x1CE89[0x27];
    unsigned char n1CEB0;               // 0x1CEB0
    char _unk0x1CEB1[0x27];
    unsigned char n1CED8;               // 0x1CED8
    char _unk0x1CED9[0x27];
    unsigned char n1CF00;               // 0x1CF00
    char _unk0x1CF01[0x27];
    unsigned char n1CF28;               // 0x1CF28
    char _unk0x1CF29[0x27];
    unsigned char n1CF50;               // 0x1CF50
};
struct Object_143F0E9B0_30
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_31
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_32
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_33
{
    void* _unk0x00[2];
};
#pragma pack(push, 4)
struct alignas(4) Object_143F0E9B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(pop)
struct Object_143F0E9B0_5
{
    long long _unk0x00[5];
};
struct Object_143F0E9B0_6
{
    int _unk0x00[9];
};
struct Object_143F0E9B0_7
{
    void* _unk0x00[2];
};
struct Object_143F0E9B0_8
{
    long long _unk0x00[6];
};
struct Object_143F0E9B0_9
{
    void* _unk0x00[2];
};
struct Object_143F0F810
{
    char _unk0x00[0x1CCF0];
    unsigned char n1CCF0;                   // 0x1CCF0
    unsigned char n1CCF1;                   // 0x1CCF1
};
struct Object_143F0FA80
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F0FA80_1
{
    void* _unk0x00[18];
};
struct Object_143F0FA80_2
{
    void* _unk0x00[18];
};
struct Object_143F0FA80_3
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143F106A0_1
{
    char _unk0x00[0x4];
};
struct Object_143F106A0
{
    Object_143F106A0_1 t00;                 // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_143F106A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F106A0_3
{
    Object_143F106A0_1 t00;                 // 0x00
};
struct Object_143F11190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3F];
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    unsigned char n80;                  // 0x80
};
struct Object_143F112A0
{
    unsigned char n00;                      // 0x00
};
struct Object_143F115A0
{
    char aData[0x1CF78];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F115A0(void* pFirst, void* pSecond);   // 0x0000000143F10BF0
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
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct sub_0000000143F11240
{
    sub_0000000143F11240(void*);   // 0x0000000143F11240
    ~sub_0000000143F11240();   // 0x0000000143F11350
    void* _unk0x00[1];
};

extern char g_00000001489BCCB0[];   // 0x00000001489BCCB0

namespace By_0E9B0
{
Object_143F0E9B0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

Object_143F115A0* sub_0000000143F115A0(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F0D680
void sub_0000000143F0D680()
{
    static TypeField s_aFields[] = {
        { "name", TYPE_NONE(3), 0, nullptr, 40, -1, -1 },
        { "rect", 4, 40, TYPE_OF("IntRect"), 16, -1, -1 },
        { "command", 5, 60, TYPE_OF("ECMD"), 4, 16, 56 },
        { "visible", TYPE_NONE(1), 124, nullptr, 1, -1, -1 },
        { "text", TYPE_NONE(3), 128, nullptr, 40, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"HelpPanelChildFormat", 0, (void*)s_aFields);
}

// 0x0000000143F0D9C0
float sub_0000000143F0D9C0(Object_143F0D9C0* pArg1)
{
    pArg1->p00 = g_00000001489BCCB0;
    if (pArg1->n1CCF1)
    {
        sub_0000000140513140(sub_0000000140512880());
        pArg1->n1CCF1 = 0;
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CF50));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CF28));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CF00));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CED8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CEB0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CE88));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CE60));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CE38));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CE10));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CDE8));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CDC0));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CD98));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CD70));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CD48));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CD20));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1CCF8));
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n19F00, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n17110, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n14320, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n11530, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->nE740, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->nB950, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n8B60, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n5D70, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n2F60, 168, 70, (void(*)(void*))sub_0000000143F11310);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n170, 168, 70, (void(*)(void*))sub_0000000143F11310);
    return sub_00000001415B5CC0(pArg1);
}

// 0x0000000143F0DCC0
void* sub_0000000143F0DCC0()
{
#line 61 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "controllerXboxFilename", TYPE_NONE(3), 118008, nullptr, 40, -1, -1 },
        { "controllerXboxSeriesXFilename", TYPE_NONE(3), 118048, nullptr, 40, -1, -1 },
        { "controllerDualshock4Filename", TYPE_NONE(3), 118088, nullptr, 40, -1, -1 },
        { "controllerDualsenseFilename", TYPE_NONE(3), 118128, nullptr, 40, -1, -1 },
        { "controllerSwitchFullFilename", TYPE_NONE(3), 118168, nullptr, 40, -1, -1 },
        { "controllerSwitchDualFilename", TYPE_NONE(3), 118208, nullptr, 40, -1, -1 },
        { "controllerSwitchSingleFilename", TYPE_NONE(3), 118248, nullptr, 40, -1, -1 },
        { "controllerSwitchHandheldFilename", TYPE_NONE(3), 118288, nullptr, 40, -1, -1 },
        { "controllerXboxString", TYPE_NONE(3), 118328, nullptr, 40, -1, -1 },
        { "controllerXboxSeriesXString", TYPE_NONE(3), 118368, nullptr, 40, -1, -1 },
        { "controllerDualshock4String", TYPE_NONE(3), 118408, nullptr, 40, -1, -1 },
        { "controllerDualsenseString", TYPE_NONE(3), 118448, nullptr, 40, -1, -1 },
        { "controllerSwitchFullString", TYPE_NONE(3), 118488, nullptr, 40, -1, -1 },
        { "controllerSwitchDualString", TYPE_NONE(3), 118528, nullptr, 40, -1, -1 },
        { "controllerSwitchSingleString", TYPE_NONE(3), 118568, nullptr, 40, -1, -1 },
        { "controllerSwitchHandheldString", TYPE_NONE(3), 118608, nullptr, 40, -1, -1 },
        { "childFormats", 4, 368, TYPE_OF("HelpPanelChildFormat"), 168, 70, 360 },
        { "childFormats640", 4, 12128, TYPE_OF("HelpPanelChildFormat"), 168, 70, 364 },
        { "childFormatsXbox", 4, 23920, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23888 },
        { "childFormatsXboxSeriesX", 4, 35680, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23892 },
        { "childFormatsDualshock4", 4, 47440, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23896 },
        { "childFormatsDualsense", 4, 59200, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23900 },
        { "childFormatsSwitchFullkey", 4, 70960, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23904 },
        { "childFormatsSwitchDualJoyCon", 4, 82720, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23908 },
        { "childFormatsSwitchSingleJoyCon", 4, 94480, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23912 },
        { "childFormatsSwitchHandheld", 4, 106240, TYPE_OF("HelpPanelChildFormat"), 168, 70, 23916 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F11240 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x0000000143F0E9B0
void sub_0000000143F0E9B0(Object_143F0E9B0_3* pArg1)
{
    Object_143F0E9B0_1 tLocal2;
    void* pLocal1 = ((void*(*)(Object_140355A80*, Object_143F0E9B0, Object_143F0E9B0))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), (const Object_143F0E9B0&)By_0E9B0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F0E9B0&)By_0E9B0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal1, (void*)"HelpPanelBackground"));
    ((void(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal2));
    pArg1->n1CCF0 = !sub_00000001404032B0(20) ? 1 : 0;
    ((void(*)(int, unsigned char))sub_00000001404035B0)(20, 0);
    sub_00000001404035E0(9, 0);
    if (!pArg1->n1CCF1)
    {
        sub_0000000140513110((Object_140513110*)sub_0000000140512880());
        pArg1->n1CCF1 = 1;
    }
    void* pLocal3 = 0;
    int nLocal4 = 0;
    Object_143F0E9B0_4 tLocal5;
    if (sub_0000000140336790())
    {
        tLocal5.n04 = sub_0000000140513280();
        Object_143F0E9B0_5 tLocal6;
        sub_0000000140339830(&tLocal6);
        Object_143F0E9B0_6 tLocal7;
        sub_0000000140339830(&tLocal7);
        switch (tLocal5.n04)
        {
        case 2:
        {
            pLocal3 = &pArg1->nB950;
            nLocal4 = pArg1->n5D58;
            Erase(&tLocal6, &pArg1->n1CD48);
            Erase(&tLocal7, &pArg1->n1CE88);
            break;
        }
        case 3:
        {
            pLocal3 = &pArg1->nE740;
            nLocal4 = pArg1->n5D5C;
            Erase(&tLocal6, &pArg1->n1CD70);
            Erase(&tLocal7, &pArg1->n1CEB0);
            break;
        }
        case 4:
        {
            pLocal3 = &pArg1->n11530;
            nLocal4 = pArg1->n5D60;
            Erase(&tLocal6, &pArg1->n1CD98);
            Erase(&tLocal7, &pArg1->n1CED8);
            break;
        }
        case 5:
        {
            pLocal3 = &pArg1->n14320;
            nLocal4 = pArg1->n5D64;
            Erase(&tLocal6, &pArg1->n1CDC0);
            Erase(&tLocal7, &pArg1->n1CF00);
            break;
        }
        case 6:
        {
            pLocal3 = &pArg1->n17110;
            nLocal4 = pArg1->n5D68;
            Erase(&tLocal6, &pArg1->n1CDE8);
            Erase(&tLocal7, &pArg1->n1CF28);
            break;
        }
        case 7:
        {
            pLocal3 = &pArg1->n19F00;
            nLocal4 = pArg1->n5D6C;
            Erase(&tLocal6, &pArg1->n1CE10);
            Erase(&tLocal7, &pArg1->n1CF50);
            break;
        }
        case 1:
        {
            pLocal3 = &pArg1->n8B60;
            nLocal4 = pArg1->n5D54;
            Erase(&tLocal6, &pArg1->n1CD20);
            Erase(&tLocal7, &pArg1->n1CE60);
            break;
        }
        default:
        {
            pLocal3 = &pArg1->n5D70;
            nLocal4 = pArg1->n5D50;
            Erase(&tLocal6, &pArg1->n1CCF8);
            Erase(&tLocal7, &pArg1->n1CE38);
        }
        }
        void* pLocal8 = FindTile_140496060((Widget*)pArg1, "ControllerImage");
        if (pLocal8)
        {
            sub_00000001408C2D20((Object_1408C2D20*)pLocal8, &tLocal6);
            ((Interface_143F0E9B0*)pLocal8)->vf1();
        }
        void* pLocal9 = sub_000000014069D660(pArg1, (void*)"PlatformLabel");
        if (pLocal9)
        {
            Object_143F0E9B0_7 tLocal10;
            ((sub_00000001403C03E0_Pair*)(&tLocal7))->Make(&tLocal10);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal9, &tLocal10);
        }
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
    }
    else
    {
        if (!UISystem::GetRenderingToHD() && sub_00000001416CC840() != 1)
        {
            pLocal3 = &pArg1->n2F60;
            nLocal4 = pArg1->n16C;
        }
        else
        {
            pLocal3 = &pArg1->n170;
            nLocal4 = pArg1->n168;
        }
    }
    int nLocal11 = 0x1000;
    Object_143F0E9B0_8 tLocal12;
    Object_143F0E9B0_9 tLocal13;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal12), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal13, (void*)"HelpSkill1", &nLocal11));
    int nLocal14 = 0x4000;
    Object_143F0E9B0_10 tLocal15;
    Object_143F0E9B0_11 tLocal16;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal15), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal16, (void*)"HelpSkill2", &nLocal14));
    int nLocal17 = 0x2000;
    Object_143F0E9B0_13 tLocal19;
    Object_143F0E9B0_12 tLocal18;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal18), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal19, (void*)"HelpSkill3", &nLocal17));
    int nLocal20 = 0x8000;
    Object_143F0E9B0_15 tLocal22;
    Object_143F0E9B0_14 tLocal21;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal21), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal22, (void*)"HelpSkill4", &nLocal20));
    int nLocal23 = 512;
    Object_143F0E9B0_17 tLocal25;
    Object_143F0E9B0_16 tLocal24;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal24), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal25, (void*)"HelpSkill5", &nLocal23));
    tLocal5.n00 = 0x800;
    Object_143F0E9B0_19 tLocal27;
    Object_143F0E9B0_18 tLocal26;
    sub_0000000143F106A0((Object_143F106A0*)(&tLocal26), (Object_143F106A0_2*)sub_0000000143F10B50(&tLocal27, (void*)"HelpSkill6", &tLocal5));
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(nLocal4 >= 0 && nLocal4 <= 70, "0 <= formatCount && formatCount <= MaxChildrenWithFormatting", "\"Maximum amount of configurable children for HelpPanel exceeded, either remove children or increase MaxChildrenWithFormatting\"", sub_0000000143F107F0, "Maximum amount of configurable children for HelpPanel exceeded, either remove children or increase MaxChildrenWithFormatting"))
    {
        int nLocal28 = 0;
        for (; nLocal28 < nLocal4; ++nLocal28)
        {
            Object_143F0E9B0_20 tLocal29;
            D2Value1414FAA90Strc(&tLocal29, &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n00);
            void* pLocal30 = FindDescendant((Widget*)pArg1, (char const*)c_str(&tLocal29));
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
            if (BC_VERIFY_VALUE_WITH(pLocal30, "child", "\"Expected to find HelpPanel child %s\"", sub_00000001415847B0, "Expected to find HelpPanel child %s", c_str(&tLocal29)))
            {
                ((Interface_143F0E9B0_1*)pLocal30)->vf10(((Object_143F0E9B0_21*)pLocal3)[nLocal28].n7C);
                void* pLocal31 = &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n28;
                void* pLocal32;
                ((Object_1415B0AE0*)pLocal30)->sub_00000001415B0AE0((void**)sub_000000014041E570((Object_14041E570_1*)pLocal31, (Object_14041E570*)(&pLocal32)));
                void* pLocal33 = &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n28;
                Object_143F0E9B0_22 tLocal34;
                sub_000000014041E630((Object_14041E630_1*)pLocal33, (Object_14041E630*)(&tLocal34));
                if (tLocal34.n00 && tLocal34.n04)
                {
                    sub_00000001415B0B50(pLocal30, &tLocal34);
                }
                if (((Object_143F0E9B0_21*)pLocal3)[nLocal28].n38)
                {
                    void* pLocal35 = sub_00000001406993F0(pLocal30);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
                    if (BC_VERIFY_VALUE_WITH(pLocal35, "textBox", "\"Expected HelpPanel child with command option set to be a TextBoxWidget\"", sub_0000000143CCFAD0, "Expected HelpPanel child with command option set to be a TextBoxWidget"))
                    {
                        Object_143F0E9B0_23 tLocal36;
                        D2Value1414FAA90Strc(&tLocal36, &((Object_143F0E9B0_21*)pLocal3)[nLocal28].n80);
                        int nLocal37 = 0;
                        for (; nLocal37 < ((Object_143F0E9B0_21*)pLocal3)[nLocal28].n38; ++nLocal37)
                        {
                            void* pLocal38 = sub_00000001404D5BA0(((Object_143F0E9B0_24*)(&((Object_143F0E9B0_21*)pLocal3)[nLocal28].n00))->a3C[nLocal37], 0);
                            if (!pLocal38)
                            {
                                pLocal38 = ((void*(*)(Object_140384160_in0E9B0))StrGetStringByKey)(Object_140384160_in0E9B0((void*)"strNone"));
                            }
                            void* pLocal39 = sub_000000014033E540((Object_14033E540*)(&tLocal36), (void*)"%s", 0);
                            if (pLocal39 != (void*)-1)
                            {
                                sub_0000000143F11640(&tLocal36, pLocal39, (void*)2, pLocal38);
                            }
                        }
                        Object_143F0E9B0_25 tLocal40;
                        ((sub_00000001403C03E0_Pair*)(&tLocal36))->Make(&tLocal40);
                        ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal35, &tLocal40);
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal36));
                    }
                }
                void* pLocal41 = &tLocal12;
                Object_143F0E9B0_26* pLocal42 = (Object_143F0E9B0_26*)sub_0000000143F11610(pLocal41);
                void* pLocal43 = sub_0000000143F11620(pLocal41);
                for (; pLocal42 != pLocal43; pLocal42 = pLocal42 + 1)
                {
                    void* pLocal44 = pLocal42;
                    if (sub_000000014034CF20(sub_0000000143F10B30(pLocal44), &tLocal29))
                    {
                        Object_143F0E9B0_27* pLocal45 = (Object_143F0E9B0_27*)sub_0000000143F10B20(pLocal44);
                        if (pLocal45->n00 == sub_000000014370A5D0())
                        {
                            void* pLocal46 = sub_00000001406993F0(pLocal30);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HelpPanel.cpp"
                            if (BC_VERIFY_VALUE_WITH(pLocal46, "textBox", "\"Expected HelpPanel child with command option set to be a TextBoxWidget\"", sub_0000000143CCFAD0, "Expected HelpPanel child with command option set to be a TextBoxWidget"))
                            {
                                void* pLocal47 = sub_00000001407447A0((Object_1407447A0*)pLocal46);
                                void* pLocal48 = ((void*(*)(Object_140384160_in0E9B0))StrGetStringByKey)(Object_140384160_in0E9B0((void*)"ControllerHelpInteract"));
                                if (sub_000000014033E540((Object_14033E540*)pLocal47, pLocal48, 0) == (void*)-1)
                                {
                                    Object_143F0E9B0_28 tLocal49;
                                    D2Value1414FAA90Strc(&tLocal49, sub_00000001407447A0((Object_1407447A0*)pLocal46));
                                    sub_00000001403FEA90(&tLocal49, (void*)"/");
                                    sub_00000001403FEA90(&tLocal49, ((void*(*)(Object_140384160_in0E9B0))StrGetStringByKey)(Object_140384160_in0E9B0((void*)"ControllerHelpInteract")));
                                    Object_143F0E9B0_29 tLocal50;
                                    ((sub_00000001403C03E0_Pair*)(&tLocal49))->Make(&tLocal50);
                                    ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal46, &tLocal50);
                                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal49));
                                }
                            }
                        }
                    }
                }
            }
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal29));
        }
    }
    if (((int(*)(Object_142A47E70*))sub_0000000142A47E70)((Object_142A47E70*)sub_00000001404521E0()))
    {
        void* pLocal51 = sub_000000014069D660(pArg1, (void*)"HelpRun");
        void* pLocal52 = sub_000000014069D660(pArg1, (void*)"HelpEmote");
        if (pLocal51 && pLocal52)
        {
            Object_143F0E9B0_30 tLocal53;
            D2Value1414FAA90Strc(&tLocal53, sub_00000001407447A0((Object_1407447A0*)pLocal51));
            Object_143F0E9B0_31 tLocal54;
            D2Value1414FAA90Strc(&tLocal54, sub_00000001407447A0((Object_1407447A0*)pLocal52));
            Object_143F0E9B0_32 tLocal55;
            ((sub_00000001403C03E0_Pair*)(&tLocal54))->Make(&tLocal55);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal51, &tLocal55);
            Object_143F0E9B0_33 tLocal56;
            ((sub_00000001403C03E0_Pair*)(&tLocal53))->Make(&tLocal56);
            ((void(*)(Object_1415D8460_1*, void*))sub_00000001415D8460)((Object_1415D8460_1*)pLocal52, &tLocal56);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal54));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal53));
        }
    }
    OnOpened((D2RLoadingStrc*)pArg1);
    sub_0000000143F112A0((Object_143F112A0*)(&tLocal12));
}

// 0x0000000143F0F810
void sub_0000000143F0F810(Object_143F0F810* pArg1)
{
    if (pArg1->n1CCF0)
        sub_00000001404035E0(20, 0);
    if (pArg1->n1CCF1)
    {
        sub_0000000140513140(sub_0000000140512880());
        pArg1->n1CCF1 = 0;
    }
    sub_00000001404035E0(27, 0);
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"HelpPanelBackground"));
    sub_0000000140356B90(&tLocal1);
    OnClosed(pArg1);
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("UnloadPanel", 11));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"HelpPanel"));
    sub_0000000140356B90(&tLocal3);
}

// 0x0000000143F0FA80
void sub_0000000143F0FA80(Widget* pArg1, Object_143F0FA80* pArg2)
{
    Object_143F0FA80* pLocal1 = pArg2;
    Object_143F0FA80_1 tLocal2;
    Object_143F0FA80_2 tLocal3;
    void* pLocal4;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)) && (pLocal4 = &pArg2->n88, sub_00000001403670A0(pLocal4, sub_000000014035B680_Arg(&tLocal2, (void*)"ControllerActionBegin", (void*)21))) && !sub_000000014158EA50())
    {
        Object_143F0FA80_3* pLocal5 = (Object_143F0FA80_3*)sub_0000000140699530(pArg2);
        if (pLocal5->n10 == 23)
        {
            sub_00000001404035E0(27, 0);
            Object_140356B90 tLocal6;
            void* pLocal7 = sub_0000000140355A80(&tLocal6, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal7, (void*)"UISwitcher"));
            sub_0000000140356B90(&tLocal6);
            void* pLocal8 = sub_00000001405B0EA0((void*)"UISwitcher");
            sub_0000000140845840(pLocal8, 9);
            sub_000000014158F900();
        }
        else if (pLocal5->n10 == 9)
        {
            sub_00000001404035E0(27, 0);
            sub_000000014158F900();
        }
    }
    pArg1->OnMessage(pArg2);
}

// 0x0000000143F106A0
void* sub_0000000143F106A0(Object_143F106A0* pArg1, Object_143F106A0_2* pArg2)
{
    pArg1->t00 = ((Object_143F106A0_3*)sub_0000000143F10B10(pArg2))->t00;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140472B30(&pArg2->n08);
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    return pArg1;
}

// 0x0000000143F10BF0
void* sub_0000000143F10BF0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489BCCB0;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    __stosb((unsigned char*)(&pArg1->n170), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n170, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n2F60), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n2F60, 168, 70, (void(*)(void*))sub_0000000143F11190);
    pArg1->n5D50 = 0;
    pArg1->n5D54 = 0;
    pArg1->n5D58 = 0;
    pArg1->n5D5C = 0;
    pArg1->n5D60 = 0;
    pArg1->n5D64 = 0;
    pArg1->n5D68 = 0;
    pArg1->n5D6C = 0;
    __stosb((unsigned char*)(&pArg1->n5D70), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n5D70, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n8B60), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n8B60, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->nB950), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->nB950, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->nE740), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->nE740, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n11530), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n11530, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n14320), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n14320, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n17110), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n17110, 168, 70, (void(*)(void*))sub_0000000143F11190);
    __stosb((unsigned char*)(&pArg1->n19F00), 0, 11760);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n19F00, 168, 70, (void(*)(void*))sub_0000000143F11190);
    pArg1->n1CCF0 = 0;
    pArg1->n1CCF1 = 0;
    sub_0000000140339830(&pArg1->n1CCF8);
    sub_0000000140339830(&pArg1->n1CD20);
    sub_0000000140339830(&pArg1->n1CD48);
    sub_0000000140339830(&pArg1->n1CD70);
    sub_0000000140339830(&pArg1->n1CD98);
    sub_0000000140339830(&pArg1->n1CDC0);
    sub_0000000140339830(&pArg1->n1CDE8);
    sub_0000000140339830(&pArg1->n1CE10);
    sub_0000000140339830(&pArg1->n1CE38);
    sub_0000000140339830(&pArg1->n1CE60);
    sub_0000000140339830(&pArg1->n1CE88);
    sub_0000000140339830(&pArg1->n1CEB0);
    sub_0000000140339830(&pArg1->n1CED8);
    sub_0000000140339830(&pArg1->n1CF00);
    sub_0000000140339830(&pArg1->n1CF28);
    sub_0000000140339830(&pArg1->n1CF50);
    return pArg1;
}

// 0x0000000143F11190
void* sub_0000000143F11190(Object_143F11190* pArg1)
{
    sub_0000000140339830(&pArg1->n00);
    __stosb((unsigned char*)(&pArg1->n28), 0, 16);
    sub_000000014041BE00(&pArg1->n28);
    pArg1->n38 = 0;
    __stosb((unsigned char*)(&pArg1->n3C), 0, 64);
    pArg1->n7C = 1;
    sub_0000000140339830(&pArg1->n80);
    return pArg1;
}

// 0x0000000143F112A0
void sub_0000000143F112A0(Object_143F112A0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 48, 6, (void(*)(void*))sub_0000000143F112E0);
}

// 0x0000000143F115A0
Object_143F115A0* sub_0000000143F115A0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F115A0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F114E0
