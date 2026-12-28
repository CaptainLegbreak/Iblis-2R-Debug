// Source/D2Client/UI/Widgets/SkillSelectPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Client/WidgetsPrivate.h"

#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Allocator_140335370;
struct Buffer;
struct Class_143F665F0_143F68E40;
struct Class_143F66E30_143F68E40;
struct Class_sub_000000014069E540;
struct Class_sub_0000000143F66F20;
struct Container_143F68920;
struct D2AssertSite;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Element_143F67F90;
struct EnumType_0000000140122310;
struct Extra1_143F68920;
struct Extra2_143F68920;
struct Extra3_143F68920;
struct Ids_14B845590;
struct Interface_143F64350;
struct Iterator_143F4C0C0;
struct Key_140384160;
struct Lambda_143F68510_in64DF0;
struct LootFilterString;
struct Object_14038FF10;
struct Object_140513110;
struct Object_140513140;
struct Object_140513140_in64840;
struct Object_1415B01F0;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B5CC0;
struct Object_143F64350;
struct Object_143F64350_1;
struct Object_143F64350_2;
struct Object_143F64350_3;
struct Object_143F64620;
struct Object_143F64620_1;
struct Object_143F64620_2;
struct Object_143F64620_3;
struct Object_143F64620_4;
struct Object_143F66380_1;
struct Object_143F665F0;
struct Object_143F665F0_1;
struct Object_143F665F0_2;
struct Object_143F66C50;
struct Object_143F66C50_1;
struct Object_143F66C50_2;
struct Object_143F66E30;
struct Object_143F66E30_1;
struct Object_143F66F20;
struct Object_143F66F20_1;
struct Object_143F68D50;
struct Object_143F68FF0;
struct Object_143F68FF0_1;
struct Object_143F694D0;
struct PropertyStore;
struct Rect_14040D610;
struct Row_143F64DF0_in64DF0;
struct Rows_143F686E0_in64DF0;
struct Size_14041CE20;
struct SkillSelectPanel_in64DF0;
struct Skills_14B8454C0;
struct String_140335390;
struct Text11;
struct Text7;
struct Text8;
struct Text_1403353E0;
struct TypeField;
struct Type_143F68A70;
struct Types_143F686A0;
struct View_1403C03E0;
struct Widget;
struct Widget_in64DF0;
struct Widgets_143F6A7B0_in64DF0;


struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Class_143F665F0_143F68E40
{
    void* sub_0000000143F68E40(void*);   // 0x0000000143F68E40
    // iblis: differs this file has another name for it
};
struct Class_143F66E30_143F68E40
{
    void* sub_0000000143F68E40(void*);   // 0x0000000143F68E40
    // iblis: differs this file has another name for it
};
struct Class_sub_000000014069E540
{
    int sub_000000014069E540();   // 0x000000014069E540
};
struct Class_sub_0000000143F66F20
{
    void* sub_0000000143F66F20(int, int, unsigned char);   // 0x0000000143F66F20
};
struct Container_143F68920
{
    Container_143F68920(std::initializer_list<Element_143F67F90>, void*, const Extra1_143F68920&, const Extra2_143F68920&, const Extra3_143F68920&);   // 0x0000000143F68920
    ~Container_143F68920();   // 0x0000000143F68D10
    void* _unk0x00[1];
};
struct Element_143F67F90
{
    Element_143F67F90(const Text7*, int&&);   // 0x0000000143F67F90
    Element_143F67F90(const Text8*, int&&);   // 0x0000000143F68020
    Element_143F67F90(const Text11*, int&&);   // 0x0000000143F680B0
    ~Element_143F67F90();   // 0x0000000143F68CE0
    void* _unk0x00[6];
};
struct EnumType_0000000140122310
{
    EnumType_0000000140122310(void*, void*, void*);   // 0x00000001415A6DF0
    ~EnumType_0000000140122310();   // 0x00000001415A7050
    void* _unk0x00[1];
};
struct Extra1_143F68920 {};
struct Extra2_143F68920 {};
struct Extra3_143F68920
{
    Extra3_143F68920();   // 0x0000000143F68780
};
struct Ids_14B845590
{
    Ids_14B845590();   // 0x0000000140590D10
    ~Ids_14B845590();   // 0x00000001405910D0
    void sub_0000000143F4BE70();   // 0x0000000143F4BE70
    void sub_0000000140593E60(const int&);   // 0x0000000140593E60
    int sub_00000001405941C0();   // 0x00000001405941C0
    Iterator_143F4C0C0 sub_0000000143F4C0C0();   // 0x0000000143F4C0C0
    Iterator_143F4C0C0 sub_0000000143F4C150();   // 0x0000000143F4C150
    void* p00;
    void* p08;
    void* p10;
};
struct Interface_143F64350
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Iterator_143F4C0C0
{
    Iterator_143F4C0C0(void*);
    int& sub_0000000143F4B240();   // 0x0000000143F4B240
    void operator++();   // 0x0000000143F4B2B0
    void* p00;
};
struct Key_140384160
{
    Key_140384160(const char*);   // 0x0000000140384160
    Key_140384160(const Key_140384160&);
    void* p00;
    void* p08;
};
struct Lambda_143F68510_in64DF0
{
    Lambda_143F68510_in64DF0(int&, int&, int&, SkillSelectPanel_in64DF0*, int&, int&, int&, Size_14041CE20&);   // 0x0000000143F68510
    void operator()();   // 0x0000000143F68FF0
    void* p00;
    void* p08;
    void* p10;
    void* p18;
    void* p20;
    void* p28;
    void* p30;
    void* p38;
};
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xB37];
    unsigned char nCA0;                     // 0xCA0
};
struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
};
struct Object_140513140_in64840
{
    void sub_0000000140513140();   // 0x0000000140513140
    void* _unk0x00[1];
};
struct Object_143F64350
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xAEF];
    int nC58;                           // 0xC58
    char _unk0xC5C[0x2C];
    void* pC88;                         // 0xC88
    void* pC90;                         // 0xC90
    void* pC98;                         // 0xC98
    char _unk0xCA0[0x18];
    void* pCB8;                         // 0xCB8
};
struct Object_143F64350_1
{
    void* _unk0x00[3];
};
struct Object_143F64350_2
{
    char _unk0x00[0x190];
};
struct Object_143F64350_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_143F64620
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_143F64620_1
{
    char _unk0x00[0x90];
};
struct Object_143F64620_2
{
    char _unk0x00[0x90];
};
struct Object_143F64620_3
{
    char _unk0x00[0x90];
};
struct Object_143F64620_4
{
    char _unk0x00[0x90];
};
struct Object_143F66380_1
{
    char _unk0x00[0x5];
    char c05;                               // 0x05
};
struct Object_143F665F0
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                 // 0xCA0
    char _unk0xCA1[0x17];
    void* pCB8;                         // 0xCB8
    unsigned char nCC0;                 // 0xCC0
    unsigned char nCC1;                 // 0xCC1
};
struct Object_143F665F0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Object_143F665F0_2
{
    void* p00;                          // 0x00
};
struct Object_143F66C50
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                     // 0xCA0
};
struct Object_143F66C50_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_143F66C50_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_143F66E30
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                 // 0xCA0
};
struct Object_143F66E30_1
{
    void* p00;                          // 0x00
};
struct Object_143F66F20
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                     // 0xCA0
};
struct Object_143F66F20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct Object_143F68D50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_143F68FF0
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    Object_143F68FF0_1* p18;                // 0x18
    int* p20;                               // 0x20
    int* p28;                               // 0x28
    int* p30;                               // 0x30
    int* p38;                               // 0x38
};
struct Object_143F68FF0_1
{
    char _unk0x00[0xC5C];
    unsigned char nC5C;                     // 0xC5C
    char _unk0xC5D[0x3];
    int nC60;                               // 0xC60
    unsigned char nC64;                     // 0xC64
    char _unk0xC65[0x13];
    int nC78;                               // 0xC78
};
struct Object_143F694D0
{
    char aData[0xCC8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F694D0(void* pFirst, void* pSecond);   // 0x0000000143F68A70
};
struct PropertyStore
{
    int sub_0000000140743640(unsigned long long);   // 0x0000000140743640
};
struct Rect_14040D610
{
    Rect_14040D610(int, int, int, int);   // 0x000000014040D610
    int n00;
    int n04;
    int n08;
    int n0C;
};
struct String_140335390
{
    String_140335390();   // 0x0000000140339830
    String_140335390(String_140335390&&);   // 0x0000000140335390
    ~String_140335390();   // 0x0000000140335510
    const char* c_str() const;   // 0x000000014033DC20
    bool sub_00000001403975D0() const;   // 0x00000001403975D0
    // iblis: differs this file has another name for it
    void* Make(void*) const;   // 0x00000001403C03E0
    void sub_000000014033DA40(const char*, ...);   // 0x000000014033DA40
    void* p00;
    void* p08;
    void* p10;
    char a18[16];
};
struct Row_143F64DF0_in64DF0
{
    String_140335390 t00;                   // 0x00
    String_140335390 a28[8];                // 0x28
    int a168[7];                            // 0x168
    int n184;                               // 0x184
    Widget_in64DF0* p188;                           // 0x188
};
struct Rows_143F686E0_in64DF0
{
    Rows_143F686E0_in64DF0(Row_143F64DF0_in64DF0*, unsigned long long);   // 0x0000000143F686E0
    Row_143F64DF0_in64DF0* begin();   // 0x0000000143F69BA0
    Row_143F64DF0_in64DF0* end();   // 0x0000000143F69D00
    void* p00;
    void* p08;
};
struct Size_14041CE20
{
    int n00;
    int n04;
};
struct Widgets_143F6A7B0_in64DF0
{
    void sub_0000000143F6A6D0(unsigned long long);   // 0x0000000143F6A6D0
    unsigned long long sub_0000000143F6A7B0();   // 0x0000000143F6A7B0
    Widget_in64DF0*& operator[](unsigned long long);   // 0x0000000143F68E40
    void sub_0000000143F6A0B0(Widget_in64DF0* const&);   // 0x0000000143F6A0B0
    char _unk0x00[0x18];
};
struct Widget_in64DF0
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
    virtual void vf9(bool);
    virtual void vf10(bool);
    void sub_00000001415B0AE0(const Size_14041CE20&);   // 0x00000001415B0AE0
    void sub_00000001415D8460(const View_1403C03E0&);   // 0x00000001415D8460
    Rect_14040D610 sub_00000001415D84B0();   // 0x00000001415D84B0
    void sub_00000001415B1220(const Rect_14040D610&);   // 0x00000001415B1220
    void sub_00000001415B0C20(int);   // 0x00000001415B0C20
    int sub_0000000140847840();   // 0x0000000140847840
    Widget_in64DF0* sub_0000000143F49FD0(Widget_in64DF0*, const char*);   // 0x0000000143F49FD0
    bool sub_0000000140740770(D2SkillStrc*, bool);   // 0x0000000140740770
    bool sub_0000000140741450(D2SkillStrc*, int);   // 0x0000000140741450
    void sub_0000000140741020(int);   // 0x0000000140741020
    const String_140335390& sub_0000000140699950();   // 0x0000000140699950
    Size_14041CE20 sub_000000014069E4D0();   // 0x000000014069E4D0
    float sub_000000014069E330();   // 0x000000014069E330
    float sub_000000014069E380();   // 0x000000014069E380
    Widget_in64DF0* sub_00000001406994F0(const char*);   // 0x00000001406994F0
};
struct SkillSelectPanel_in64DF0 : Widget_in64DF0
{
    void sub_0000000143F665F0(int);   // 0x0000000143F665F0
    char _unk0x08[0x160];
    Row_143F64DF0_in64DF0 a168[7];              // 0x168
    int nC58;                           // 0xC58
    char _unk0xC5C[0x8];
    bool nC64;                          // 0xC64
    int nC68;
    int nC6C;                           // 0xC6C
    int nC70;
    int nC74;                           // 0xC74
    int nC78;                           // 0xC78
    int nC7C;                           // 0xC7C
    int nC80;                           // 0xC80
    Widget_in64DF0* pC88;                       // 0xC88
    Widget_in64DF0* pC90;                       // 0xC90
    Widget_in64DF0* pC98;                       // 0xC98
    Widgets_143F6A7B0_in64DF0 tCA0;             // 0xCA0
    unsigned long long nCB8;            // 0xCB8
};
struct Skills_14B8454C0
{
    Skills_14B8454C0();   // 0x0000000143F4AA40
    ~Skills_14B8454C0();   // 0x0000000143F4B080
    void sub_0000000143F4BE10();   // 0x0000000143F4BE10
    void sub_0000000143F4BF40(D2SkillStrc* const&);   // 0x0000000143F4BF40
    unsigned long long sub_0000000143F6A790();   // 0x0000000143F6A790
    D2SkillStrc*& operator[](unsigned long long);   // 0x0000000143F68DD0
    void* p00;
    void* p08;
    void* p10;
};
struct Text_1403353E0 : String_140335390
{
    Text_1403353E0(const char*, const Allocator_140335370&);   // 0x00000001403353E0
    ~Text_1403353E0();   // 0x0000000140335510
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
struct Type_143F68A70
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xAEF];
    int nC58;                           // 0xC58
    unsigned char nC5C;                 // 0xC5C
    char _unk0xC5D[0x3];
    int nC60;                           // 0xC60
    unsigned char nC64;                 // 0xC64
    char _unk0xC65[0x3];
    unsigned char nC68;                 // 0xC68
    char _unk0xC69[0xF];
    int nC78;                           // 0xC78
    int nC7C;                           // 0xC7C
    int nC80;                           // 0xC80
    char _unk0xC84[0x4];
    void* pC88;                         // 0xC88
    void* pC90;                         // 0xC90
    void* pC98;                         // 0xC98
    unsigned char nCA0;                 // 0xCA0
    char _unk0xCA1[0x17];
    void* pCB8;                         // 0xCB8
    unsigned char nCC0;                 // 0xCC0
    unsigned char nCC1;                 // 0xCC1
};
struct Types_143F686A0
{
    Types_143F686A0(int*, unsigned long long);   // 0x0000000143F686A0
    int* begin();   // 0x0000000143F69B80
    int* end();   // 0x0000000143F69CD0
    void* p00;
    void* p08;
};
struct View_1403C03E0
{
    void* p00;
    void* p08;
};
struct Widget
{


    void OnMessage(void*);   // 0x00000001415B04B0
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_0000000143F68C30
{
    sub_0000000143F68C30(void*);   // 0x0000000143F68C30
    ~sub_0000000143F68C30();   // 0x0000000143F68DA0
    void* _unk0x00[1];
};

extern char g_00000001489CBE60[];   // 0x00000001489CBE60
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

Size_14041CE20 operator*(const Size_14041CE20&, float);   // 0x000000014041CE20
// iblis: differs the records it compares
namespace Object_140C448F0
{
void Object_140C448F0(void*);   // 0x0000000143F689F0
// iblis: differs the object is seen here through a placeholder type of this unit
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

void sub_0000000143F68FF0(Object_143F68FF0* pArg1);
Object_143F694D0* sub_0000000143F694D0(void* pOwner, void* pFirst, void* pSecond);


// 0x0000000143F64060
void sub_0000000143F64060()
{
    static TypeField s_aFields[] = {
        { "name", TYPE_NONE(3), 0, nullptr, 40, -1, -1 },
        { "classNames", TYPE_NONE(3), 40, nullptr, 40, 8, -1 },
        { "skillCategories", 5, 360, TYPE_OF("SkillSelectCategory"), 4, 7, 388 },
        { nullptr, 0, 0, nullptr },
    };
    static EnumType_0000000140122310 s_tType((void*)"SkillSelectDisplayGroup", 0, (void*)s_aFields);
}

// 0x0000000143F642C0
void sub_0000000143F642C0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_00000001489CBE60;
    if (sub_000000014038FF10(pArg1))
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    sub_0000000143F68D30(&pArg1->nCA0);
    VectorDestructorIterator((long long)(&pArg1->n168), 400, 7, (void(*)(void*))sub_0000000143F68D50);
    sub_00000001415B5CC0((Object_1415B5CC0*)pArg1);
}

// 0x0000000143F64350
void sub_0000000143F64350(Object_143F64350* pArg1)
{
    pArg1->pCB8 = 0;
    pArg1->pC88 = sub_0000000143F4A150(pArg1, (void*)"ButtonTemplate");
    pArg1->pC90 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"SelectionTray");
    void* pLocal2;
    if (pArg1->pC90)
    {
        void* pLocal1 = pArg1->pC90;
        pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"SelectionHighlight");
    }
    else
    {
        pLocal2 = 0;
    }
    pArg1->pC98 = pLocal2;
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->pC88 && pArg1->pC90, "m_buttonTemplate && m_selectionTray", "SkillSelectPanel must have a SelectButtonTemplate and a SelectionTray child.");
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"TitleTemplate");
    if (pLocal3)
    {
        Object_143F64350_1 tLocal4;
        sub_0000000143F686E0(&tLocal4, &pArg1->n168, (void*)(long long)pArg1->nC58);
        void* pLocal5 = &tLocal4;
        Object_143F64350_2* pLocal6 = (Object_143F64350_2*)sub_0000000143F69BA0(pLocal5);
        void* pLocal7 = sub_0000000143F69D00(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = pLocal6 + 1)
        {
            Object_143F64350_3* pLocal8 = (Object_143F64350_3*)pLocal6;
            void* pLocal9 = pArg1->pC90;
            pLocal8->p188 = sub_0000000140727640(pLocal9, pLocal3, 0);
        }
        sub_00000001415B1930(pArg1, (void*)"TitleTemplate");
    }
    ((Interface_143F64350*)pArg1->pC88)->vf9(0);
    ((Interface_143F64350*)pArg1->pC88)->vf10(0);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000143F64620
void sub_0000000143F64620(Widget* pArg1, Object_143F64620* pArg2)
{
    pArg1->OnMessage(pArg2);
    Object_143F64620* pLocal1 = pArg2;
    Object_143F64620_1 tLocal2;
    Object_143F64620_2 tLocal3;
    Object_143F64620_3 tLocal4;
    Object_143F64620_4 tLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal5, (void*)"InputMessage", (void*)12)) && !sub_000000014158EA50() && ((pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal4, (void*)"BindingDown", (void*)11))) && (*(int*)sub_0000000140699560(pArg2) == 56 || *(int*)sub_0000000140699560(pArg2) == 59 || sub_00000001404D5100(*(int*)sub_0000000140699560(pArg2))) || (pLocal7 = &pArg2->n88, sub_00000001403670A0(pLocal7, sub_000000014035B680_Arg(&tLocal3, (void*)"LeftMouseButtonDown", (void*)19))) || (pLocal6 = &pArg2->n88, sub_00000001403670A0(pLocal6, sub_000000014035B680_Arg(&tLocal2, (void*)"RightMouseButtonDown", (void*)20))) && !sub_0000000140336790()))
    {
        sub_000000014158F900();
        sub_00000001404035E0(3, 0);
    }
}

// 0x0000000143F647F0
void sub_0000000143F647F0(void* pArg1)
{
    sub_0000000143F64DF0((SkillSelectPanel*)pArg1);
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    if (sub_0000000140336790())
    {
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x0000000143F64840
void sub_0000000143F64840(void* pArg1)
{
    void* pLocal1 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal1, (void*)0x7D8F57E3857C067DULL);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    }
    ((Object_140513140_in64840*)sub_0000000140512880())->sub_0000000140513140();
    OnClosed(pArg1);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F648A0
void* sub_0000000143F648A0()
{
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "displayGroups", 4, 360, TYPE_OF("SkillSelectDisplayGroup"), 400, 7, 3160 },
        { "centerMirrorSkills", TYPE_NONE(1), 3164, nullptr, 1, -1, -1 },
        { "centerMirrorGapWidth", TYPE_NONE(0), 3168, nullptr, 4, -1, -1 },
        { "leftAlignSkills", TYPE_NONE(1), 3172, nullptr, 1, -1, -1 },
        { "titlePadding", 4, 3176, TYPE_OF("IntRectMargin"), 16, -1, -1 },
        { "skillPadding", 4, 3192, TYPE_OF("IntPoint"), 8, -1, -1 },
        { "forceTrayMargin", TYPE_NONE(0), 3200, nullptr, 4, -1, -1 },
        { "wrapFocusHorizontal", TYPE_NONE(1), 3264, nullptr, 1, -1, -1 },
        { "wrapFocusVertical", TYPE_NONE(1), 3265, nullptr, 1, -1, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_0000000143F68C30 s_tType((void*)s_aFields);
    return &s_tType;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000143F64DF0
void sub_0000000143F64DF0(SkillSelectPanel* pArg1)
{
    UNIT* pUnit = UnitGetControl(UnitGetControlIndex());
    ((SkillSelectPanel_in64DF0*)pArg1)->vf10(pUnit ? true : false);
    if (!pUnit)
    {
        return;
    }
    int nClass = UnitGetClassEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp", 94);
    int nSide = UISystem::GetPropertyStore()->sub_0000000140743640(0x7D8F57E3857C067DULL);
    if (!nSide)
    {
#line 99 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "SkillSelect panel was opened without side being set!");
        sub_00000001404035E0(3, 0);
        return;
    }
    D2SkillStrc* pCurrent = 0;
    if (((SkillSelectPanel_in64DF0*)pArg1)->pC98)
    {
        if (nSide == 1)
        {
            pCurrent = UNITS_GetLeftSkill(pUnit);
        }
        else
        {
            pCurrent = UNITS_GetRightSkill(pUnit);
        }
    }
    float fScale = ((SkillSelectPanel_in64DF0*)pArg1)->sub_000000014069E380();
    static Skills_14B8454C0 s_skills[7];
    for (Skills_14B8454C0& tSkills : s_skills)
    {
        tSkills.sub_0000000143F4BE10();
    }
    for (D2SkillStrc* pSkill = UNITS_GetStartSkill(pUnit); pSkill; pSkill = SKILLS_GetNextSkill(pSkill))
    {
        int nType = sub_0000000143F66380(pSkill, (unsigned char)(nSide == 1 ? true : false), nClass);
        if (nType != 7)
        {
            s_skills[nType].sub_0000000143F4BF40(pSkill);
        }
    }
    static Ids_14B845590 s_ids[7];
    for (Ids_14B845590& tIds : s_ids)
    {
        tIds.sub_0000000143F4BE70();
    }
    if (sub_0000000140336790())
    {
        s_ids[0].sub_0000000140593E60(357);
        s_ids[0].sub_0000000140593E60(358);
        s_ids[0].sub_0000000140593E60(370);
    }
    Size_14041CE20 tSize = ((SkillSelectPanel_in64DF0*)pArg1)->pC88->sub_000000014069E4D0() * ((SkillSelectPanel_in64DF0*)pArg1)->pC88->sub_000000014069E330();
    if (((SkillSelectPanel_in64DF0*)pArg1)->nC80 != 0x7FFFFFFF)
    {
        ((SkillSelectPanel_in64DF0*)pArg1)->pC90->sub_00000001415B1220({ ((SkillSelectPanel_in64DF0*)pArg1)->nC80, 0, sub_0000000140348780() - ((SkillSelectPanel_in64DF0*)pArg1)->nC80 * 2, 0 });
    }
    int nWidth = ((SkillSelectPanel_in64DF0*)pArg1)->pC90->sub_0000000140847840();
    int nMaxPerRow = (nWidth + ((SkillSelectPanel_in64DF0*)pArg1)->nC78) / (tSize.n00 + ((SkillSelectPanel_in64DF0*)pArg1)->nC78);
    int nButton = 0;
    bool bCreated = false;
    int nY = 0;
    for (Row_143F64DF0_in64DF0& tRow : Rows_143F686E0_in64DF0(((SkillSelectPanel_in64DF0*)pArg1)->a168, ((SkillSelectPanel_in64DF0*)pArg1)->nC58))
    {
        Types_143F686A0 tTypes(tRow.a168, tRow.n184);
        int nCount = 0;
        for (int nType : tTypes)
        {
            nCount += (int)s_skills[nType].sub_0000000143F6A790();
            if (sub_0000000140336790())
            {
                nCount += s_ids[nType].sub_00000001405941C0();
            }
        }
        if (tRow.p188)
        {
            tRow.p188->vf10(nCount > 0 ? true : false);
        }
        if (nCount <= 0)
        {
            continue;
        }
        ((SkillSelectPanel_in64DF0*)pArg1)->tCA0.sub_0000000143F6A6D0(nButton + nCount);
        while (((SkillSelectPanel_in64DF0*)pArg1)->tCA0.sub_0000000143F6A7B0() < (unsigned int)(nButton + nCount))
        {
            String_140335390 tName = ((String_140335390&&(*)(const String_140335390&, String_140335390&&))sub_000000014037A820)(((SkillSelectPanel_in64DF0*)pArg1)->pC88->sub_0000000140699950(), sub_000000014376FAD0(((SkillSelectPanel_in64DF0*)pArg1)->tCA0.sub_0000000143F6A7B0()));
            ((SkillSelectPanel_in64DF0*)pArg1)->tCA0.sub_0000000143F6A0B0(((SkillSelectPanel_in64DF0*)pArg1)->pC90->sub_0000000143F49FD0(((SkillSelectPanel_in64DF0*)pArg1)->pC88, tName.c_str()));
            bCreated = true;
        }
        if (tRow.p188)
        {
            nY += ((SkillSelectPanel_in64DF0*)pArg1)->nC6C;
            const String_140335390& tText = tRow.t00.sub_00000001403975D0() ? tRow.a28[nClass] : tRow.t00;
            {
                View_1403C03E0 tView;
                tRow.p188->sub_00000001415D8460((tText.Make(&tView), tView));
            }
            tRow.p188->sub_00000001415B0AE0({ ((SkillSelectPanel_in64DF0*)pArg1)->nC64 ? 0 : nWidth / 2, nY });
            nY += (int)(tRow.p188->sub_00000001415D84B0().n0C / fScale) + ((SkillSelectPanel_in64DF0*)pArg1)->nC74;
        }
        int nRows = (nCount + nMaxPerRow - 1) / nMaxPerRow;
        int skillsPerRow = nCount / nRows;
        int skillsPerRowRemainder = nCount % nRows;
        int nLeft;
        int nX;
        Lambda_143F68510_in64DF0 tNextRow(nLeft, skillsPerRow, skillsPerRowRemainder, ((SkillSelectPanel_in64DF0*)pArg1), nSide, nX, nWidth, tSize);
        tNextRow();
        for (int nType : tTypes)
        {
            Skills_14B8454C0& tSkills = s_skills[nType];
            int nLast = (int)tSkills.sub_0000000143F6A790() - 1;
            for (int i = 0; i < tSkills.sub_0000000143F6A790(); ++i)
            {
                int nIndex = nSide == 1 ? i : nLast - i;
                if (nIndex >= 0 && nIndex < tSkills.sub_0000000143F6A790())
                {
                    D2SkillStrc*& pSkill = tSkills[nIndex];
                    Widget_in64DF0*& pButton = ((SkillSelectPanel_in64DF0*)pArg1)->tCA0[nButton];
                    if (pButton->sub_0000000140740770(pSkill, pButton->sub_0000000140741450(pSkill, nSide)))
                    {
                        ++nButton;
                        pButton->vf9(true);
                        pButton->vf10(true);
                        pButton->sub_00000001415B0AE0({ nX, nY });
                        if (pSkill == pCurrent)
                        {
                            ((SkillSelectPanel_in64DF0*)pArg1)->pC98->sub_00000001415B0AE0({ nX, nY });
                        }
                        --nLeft;
                        if (nLeft <= 0)
                        {
                            nY += tSize.n04 + ((SkillSelectPanel_in64DF0*)pArg1)->nC7C;
                            tNextRow();
                        }
                        else
                        {
                            nX += tSize.n00 + ((SkillSelectPanel_in64DF0*)pArg1)->nC78;
                        }
                    }
                }
            }
            if (sub_0000000140336790())
            {
                Ids_14B845590& tIds = s_ids[nType];
                for (Iterator_143F4C0C0 it = tIds.sub_0000000143F4C0C0(); ((bool(*)(const Iterator_143F4C0C0&, const Iterator_143F4C0C0&))sub_0000000143F49F70)(it, tIds.sub_0000000143F4C150()); ++it)
                {
                    Widget_in64DF0*& pButton = ((SkillSelectPanel_in64DF0*)pArg1)->tCA0[nButton];
                    ++nButton;
                    pButton->sub_0000000140741020(it.sub_0000000143F4B240());
                    pButton->vf9(true);
                    pButton->vf10(true);
                    pButton->sub_00000001415B0AE0({ nX, nY });
                    --nLeft;
                    if (nLeft <= 0)
                    {
                        nY += tSize.n04 + ((SkillSelectPanel_in64DF0*)pArg1)->nC7C;
                        tNextRow();
                    }
                    else
                    {
                        nX += tSize.n00 + ((SkillSelectPanel_in64DF0*)pArg1)->nC78;
                    }
                }
            }
        }
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_TEXT(!skillsPerRowRemainder, "skillsPerRowRemainder == 0");
    }
    ((SkillSelectPanel_in64DF0*)pArg1)->pC90->sub_00000001415B0C20(-nY);
    int nUsed = nButton;
    for (; (unsigned int)nButton < ((SkillSelectPanel_in64DF0*)pArg1)->tCA0.sub_0000000143F6A7B0(); ++nButton)
    {
        ((SkillSelectPanel_in64DF0*)pArg1)->tCA0[nButton]->vf9(false);
        ((SkillSelectPanel_in64DF0*)pArg1)->tCA0[nButton]->vf10(false);
    }
    if (nUsed != ((SkillSelectPanel_in64DF0*)pArg1)->nCB8 || bCreated)
    {
        ((SkillSelectPanel_in64DF0*)pArg1)->sub_0000000143F665F0(nUsed);
    }
    Widget_in64DF0* pBindText = ((SkillSelectPanel_in64DF0*)pArg1)->sub_00000001406994F0("SkillBindText");
    if (pBindText)
    {
        String_140335390 tText;
        const char* szLeft = ((const char*)sub_00000001404D5BA0(14, 0));
        if (szLeft)
        {
            Text_1403353E0 tLeft(szLeft, Allocator_140335370());
            const char* szRight = ((const char*)sub_00000001404D5BA0(21, 0));
            if (szRight)
            {
                Text_1403353E0 tRight(szRight, Allocator_140335370());
                tText.sub_000000014033DA40(((const char*(*)(Key_140384160))StrGetStringByKey)("SkillSelectSkillBindingHelpText"), tLeft.c_str(), tRight.c_str());
            }
        }
        View_1403C03E0 tView;
        pBindText->sub_00000001415D8460((tText.Make(&tView), tView));
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000143F66380
int sub_0000000143F66380(D2SkillStrc* pArg1, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    if (!pArg1 || SKILLS_GetFlags(pArg1) & 8)
        return 7;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal2)
    {
#line 405 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated data!\"", ((bool(*)(D2AssertSite*, const char*, D2SkillStrc*const&))sub_0000000140742F70), "Skill has no associated data!", pArg1);
        return 7;
    }
    Object_143F66380_1* pLocal3 = (Object_143F66380_1*)sub_000000014038E6C0(nLocal1, pLocal2->n00);
    if (!pLocal3)
    {
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Skill has no associated description!\"", ((bool(*)(D2AssertSite*, const char*, D2SkillStrc*const&))sub_00000001407430D0), "Skill has no associated description!", pArg1);
        return 7;
    }
    if (nArg2 && !(((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[6]))
        return 7;
    if (((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[4])
        return 7;
    if (SKILLS_GetSkillInfo(pArg1, nullptr, nullptr, nullptr, nullptr))
        return 5;
    if (((unsigned char*)&pLocal2->anFlags)[4] & gdwBitMasks[4])
    {
        if (nArg2 || sub_00000001409D7780(pArg1) <= 0)
            return 7;
        return 4;
    }
    if (!pLocal3->c05)
        return 0;
    if (pLocal3->c05 >= 1 && pLocal3->c05 <= 3)
    {
        if (pLocal2->nCharClass != nArg3)
            return 6;
        return 3 - pLocal3->c05 + 1;
    }
    return 7;
}

// 0x0000000143F665F0
void sub_0000000143F665F0(Object_143F665F0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        void* pLocal2 = sub_0000000143F66E30((Object_143F66E30*)pArg1, nLocal1, 0);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140699950(pLocal2);
            void* pLocal4 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal4))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n60), pLocal3);
        }
        else
        {
            if (pArg1->nCC0)
            {
                int nLocal5 = nArg2 - 1;
                for (; nLocal5 >= 0; --nLocal5)
                {
                    void* pLocal6 = &pArg1->nCA0;
                    if (sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal6))->sub_0000000143F68E40((void*)(long long)nLocal5))->p00) == sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))
                    {
                        void* pLocal8 = &pArg1->nCA0;
                        void* pLocal9 = sub_0000000140699950(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal8))->sub_0000000143F68E40((void*)(long long)nLocal5))->p00);
                        void* pLocal10 = &pArg1->nCA0;
                        sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal10))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n60), pLocal9);
                        break;
                    }
                }
            }
        }
        void* pLocal11 = sub_0000000143F66E30((Object_143F66E30*)pArg1, nLocal1, 1);
        if (pLocal11)
        {
            void* pLocal12 = sub_0000000140699950(pLocal11);
            void* pLocal13 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal13))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n90), pLocal12);
        }
        else
        {
            if (pArg1->nCC0)
            {
                int nLocal14 = 0;
                for (; nLocal14 < nArg2; ++nLocal14)
                {
                    void* pLocal15 = &pArg1->nCA0;
                    if (sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal15))->sub_0000000143F68E40((void*)(long long)nLocal14))->p00) == ((Class_sub_000000014069E540*)(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(((void*)(&pArg1->nCA0))))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->sub_000000014069E540())
                    {
                        void* pLocal17 = &pArg1->nCA0;
                        void* pLocal18 = sub_0000000140699950(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal17))->sub_0000000143F68E40((void*)(long long)nLocal14))->p00);
                        void* pLocal19 = &pArg1->nCA0;
                        sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal19))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n90), pLocal18);
                        break;
                    }
                }
            }
        }
        void* pLocal20 = sub_0000000143F66C50((Object_143F66C50*)pArg1, nLocal1, 0);
        if (pLocal20)
        {
            void* pLocal21 = sub_0000000140699950(pLocal20);
            void* pLocal22 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal22))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), pLocal21);
        }
        else
        {
            if (pArg1->nCC1)
            {
                void* pLocal25 = ((Class_sub_0000000143F66F20*)(pArg1))->sub_0000000143F66F20(sub_00000001406BBDB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(((void*)(&pArg1->nCA0))))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), ((int)(nArg2 - 1)), 0);
                if (pLocal25)
                {
                    void* pLocal26 = sub_0000000140699950(pLocal25);
                    void* pLocal27 = &pArg1->nCA0;
                    sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal27))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), pLocal26);
                }
            }
        }
        void* pLocal28 = sub_0000000143F66C50((Object_143F66C50*)pArg1, nLocal1, 1);
        if (pLocal28)
        {
            void* pLocal29 = sub_0000000140699950(pLocal28);
            void* pLocal30 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal30))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n30), pLocal29);
        }
        else
        {
            if (pArg1->nCC1)
            {
                void* pLocal31 = &pArg1->nCA0;
                void* pLocal32 = sub_0000000143F66F20((Object_143F66F20*)pArg1, sub_00000001406BBDB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal31))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), 0, 1);
                if (pLocal32)
                {
                    void* pLocal33 = sub_0000000140699950(pLocal32);
                    void* pLocal34 = &pArg1->nCA0;
                    sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal34))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n30), pLocal33);
                }
            }
        }
    }
    pArg1->pCB8 = (void*)(long long)nArg2;
}

// 0x0000000143F66C50
void* sub_0000000143F66C50(Object_143F66C50* pArg1, int nArg2, unsigned char nArg3)
{
    void* pLocal1 = &pArg1->nCA0;
    void* pLocal2 = *(void**)sub_0000000143F68E40(pLocal1, (void*)(long long)nArg2);
    Object_143F66C50_1 tLocal3;
    GetRect(pLocal2, &tLocal3);
    int nLocal4 = 0x7FFFFFFF;
    int nLocal5 = 0;
    void* pLocal6 = nullptr;
    int nLocal7 = nArg3 ? 1 : -1;
    for (int nLocal8 = nArg2 + nLocal7; nLocal8 >= 0 && (unsigned long long)(long long)nLocal8 < (unsigned long long)sub_0000000143F6A7B0(&pArg1->nCA0); nLocal8 += nLocal7)
    {
        void* pLocal9 = &pArg1->nCA0;
        void* pLocal10 = *(void**)sub_0000000143F68E40(pLocal9, (void*)(long long)nLocal8);
        Object_143F66C50_2 tLocal11;
        GetRect(pLocal10, &tLocal11);
        if (tLocal11.n04 == tLocal3.n04)
            continue;
        if (nLocal5 == 0)
            nLocal5 = tLocal11.n04;
        else if (nLocal5 != tLocal11.n04)
            break;
        int nLocal12 = sub_0000000143AAECE0(tLocal3.n00 - tLocal11.n00);
        if (!pLocal6 || nLocal12 < nLocal4)
        {
            void* pLocal13 = &pArg1->nCA0;
            pLocal6 = *(void**)sub_0000000143F68E40(pLocal13, (void*)(long long)nLocal8);
            nLocal4 = nLocal12;
        }
    }
    return pLocal6;
}

// 0x0000000143F66E30
void* sub_0000000143F66E30(Object_143F66E30* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal2 = nArg2 + (nArg3 ? 1 : -1);
    if (nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_0000000143F6A7B0(&pArg1->nCA0))
    {
        void* pLocal1 = ((Object_143F66E30_1*)((Class_143F66E30_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nLocal2))->p00;
        if (sub_000000014069E540(pLocal1) == sub_000000014069E540(((Object_143F66E30_1*)((Class_143F66E30_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nArg2))->p00))
        {
            return pLocal1;
        }
    }
    return 0;
}

// 0x0000000143F66F20
void* sub_0000000143F66F20(Object_143F66F20* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = 0x7FFFFFFF;
    void* pLocal2 = nullptr;
    int nLocal3 = nArg4 ? 1 : -1;
    for (int nLocal4 = nArg3; nLocal4 >= 0 && (unsigned long long)(long long)nLocal4 < (unsigned long long)sub_0000000143F6A7B0(&pArg1->nCA0); nLocal4 += nLocal3)
    {
        void* pLocal5 = &pArg1->nCA0;
        void* pLocal6 = *(void**)sub_0000000143F68E40(pLocal5, (void*)(long long)nLocal4);
        Object_143F66F20_1 tLocal7;
        GetRect(pLocal6, &tLocal7);
        void* pLocal8 = &pArg1->nCA0;
        if (tLocal7.n04 != sub_000000014069E540(*(void**)sub_0000000143F68E40(pLocal8, (void*)(long long)nArg3)))
            break;
        int nLocal9 = sub_0000000143AAECE0(nArg2 - tLocal7.n00);
        if (!pLocal2 || nLocal9 < nLocal1)
        {
            void* pLocal10 = &pArg1->nCA0;
            pLocal2 = *(void**)sub_0000000143F68E40(pLocal10, (void*)(long long)nLocal4);
            nLocal1 = nLocal9;
        }
    }
    return pLocal2;
}

// 0x0000000143F670C0
void* sub_0000000143F670C0()
{
    static Container_143F68920 s_t14B845420({ Element_143F67F90((const Text7*)"common", 0), Element_143F67F90((const Text7*)"class1", 1), Element_143F67F90((const Text7*)"class2", 2), Element_143F67F90((const Text7*)"class3", 3), Element_143F67F90((const Text7*)"scroll", 4), Element_143F67F90((const Text8*)"charged", 5), Element_143F67F90((const Text11*)"otherClass", 6) }, (void*)8, Extra1_143F68920(), Extra2_143F68920(), Extra3_143F68920());
    return &s_t14B845420;
}

// 0x0000000143F68A70
void* sub_0000000143F68A70(Type_143F68A70* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0((Object_1415B5BF0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489CBE60;
    VectorConstructorIterator((long long)(&pArg1->n168), 400, 7, (void(*)(void*))Object_140C448F0::Object_140C448F0);
    pArg1->nC58 = 0;
    pArg1->nC5C = 0;
    pArg1->nC60 = 0;
    pArg1->nC64 = 0;
    void* pLocal1 = &pArg1->nC68;
    sub_0000000140600DA0(pLocal1, 0, 0, 0, 0);
    pArg1->nC78 = 0;
    pArg1->nC7C = 0;
    pArg1->nC80 = 0x7FFFFFFF;
    pArg1->pC88 = 0;
    pArg1->pC90 = 0;
    pArg1->pC98 = 0;
    sub_0000000143F689C0(&pArg1->nCA0);
    pArg1->pCB8 = 0;
    pArg1->nCC0 = 0;
    pArg1->nCC1 = 0;
    return pArg1;
}

// 0x0000000143F68D50
void sub_0000000143F68D50(Object_143F68D50* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n28), 40, 8, (void(*)(void*))FreeBuffer);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n00));
}

// 0x0000000143F68FF0
void sub_0000000143F68FF0(Object_143F68FF0* pArg1)
{
    *pArg1->p00 = *pArg1->p08;
    if (*pArg1->p10 > 0)
    {
        ++*pArg1->p00;
        --*pArg1->p10;
    }
    if (pArg1->p18->nC5C)
    {
        if (*pArg1->p20 == 1)
            *pArg1->p28 = (*pArg1->p30 - pArg1->p18->nC60) / 2 - *pArg1->p00 * (*pArg1->p38 + pArg1->p18->nC78);
        else
            *pArg1->p28 = (*pArg1->p30 + pArg1->p18->nC60) / 2;
        return;
    }
    if (*pArg1->p20 == 2 && !pArg1->p18->nC64)
    {
        *pArg1->p28 = *pArg1->p30 + pArg1->p18->nC78 - *pArg1->p00 * (*pArg1->p38 + pArg1->p18->nC78);
        return;
    }
    *pArg1->p28 = 0;
}

// 0x0000000143F694D0
Object_143F694D0* sub_0000000143F694D0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F694D0(pFirst, pSecond);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F689F0, 0x0000000143F69410
