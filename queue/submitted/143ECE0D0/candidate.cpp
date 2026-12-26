// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14158E890_2;
struct Object_14162A850;
struct Object_143ECD570;
struct Object_143ECD620;
struct Object_143ECE0D0;
struct Object_143ECE0D0_1;
struct Object_143ECE0D0_2;
struct Object_143ECE0D0_3;
struct Object_143ECE0D0_4;
struct Object_143ECE0D0_5;
struct Object_143ECE0D0_6;
struct Object_143ECE0D0_7;
struct Object_143ECE0D0_8;
struct Object_143ECE0D0_9;
struct Object_14162A850
{
    Object_14162A850(void*, void*);   // 0x000000014162A850
    Object_14162A850(const Object_14162A850&);
    void* _unk0x00[10];
};
struct Value_14162A850
{
    Value_14162A850(void*, void*);   // 0x000000014162A850
    // iblis: differs a constructor
    ~Value_14162A850();   // 0x00000001415A0560
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[72];
};
struct Object_143ECE0D0
{
    char _unk0x00[0x1A0];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    int n1A8;                           // 0x1A8
    char _unk0x1AC[0x194];
    char a340[8];                       // 0x340
};
struct Object_143ECE0D0_1
{
    long long _unk0x00[10];
};
struct Object_143ECE0D0_2
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143ECE0D0_3
{
    void* _unk0x00[3];
};
struct Object_143ECE0D0_4
{
    void* _unk0x00[3];
};
struct Object_143ECE0D0_5
{
    void* _unk0x00[17];
};
struct Object_143ECE0D0_6
{
    long long _unk0x00[36];
};
struct Object_143ECE0D0_7 : Object_143ECE0D0_5
{
    char _more[8];
};
struct Object_143ECE0D0_8
{
    long long _unk0x00[10];
};
struct Object_143ECE0D0_9
{
    int n00;                            // 0x00
    int _unk0x04;
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143ECE0D0_5, Object_143ECE0D0_5);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143ECE0D0_7 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
bool sub_0000000140A28D60(D2AssertSite*, const char*, const void*);   // 0x0000000140A28D60
// iblis: differs the variables are handed on by their address
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void* sub_0000000143ECD620(Object_143ECD620*, void*, int);   // 0x0000000143ECD620
bool sub_0000000143ECD710(void*);   // 0x0000000143ECD710
void sub_0000000143ECDE10(Object_143ECD620*);   // 0x0000000143ECDE10
void* sub_0000000143ECF590(void*);   // 0x0000000143ECF590
struct Alloc_140335370
{
    Alloc_140335370();   // 0x0000000140335370
    // iblis: differs the allocator's own constructor
};
struct Name_14162A850
{
    Name_14162A850(void* szText, const Alloc_140335370& tAlloc = Alloc_140335370());   // 0x000000014162A850
    // iblis: differs the string's own constructor
    Name_14162A850(const Name_14162A850&);
    ~Name_14162A850();   // 0x00000001415A0560
    // iblis: differs the string's own destructor
    long long a00[10];                  // 0x00
};
int sub_0000000143ECD570(Object_143ECD570*, Name_14162A850);   // 0x0000000143ECD570
// iblis: differs an object is passed by value
struct Iterator_143ED0220
{
    bool operator!=(const Iterator_143ED0220&) const;   // 0x0000000143ED0220
    // iblis: differs the iterator's own operator
    void* a00[3];                       // 0x00
};
struct Names_143ED0F00
{
    Iterator_143ED0220 sub_0000000143ED0F00(const Name_14162A850&);   // 0x0000000143ED0F00
    // iblis: differs a member of the map
    Iterator_143ED0220 sub_0000000143ED0E20();   // 0x0000000143ED0E20
    // iblis: differs a member of the map
};

// 0x0000000143ECE0D0
void sub_0000000143ECE0D0(Object_143ECE0D0* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000143ECD570((Object_143ECD570*)pArg1, pArg2);
    if (pArg1->n1A0 != nLocal1)
    {
        if (sub_0000000143ECD710(pArg1) && !sub_0000000140336790())
        {
            Object_143ECE0D0_1 tLocal4;
            void* pLocal3 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal4, pArg1->n1A0)));
            void* pLocal5 = pLocal3;
            sub_00000001415A0560(&tLocal4);
            if (pLocal3)
            {
                Object_143ECE0D0_2 tLocal6;
                sub_0000000140728570(pLocal3, &tLocal6);
                tLocal6.n00 -= pArg1->n1A8;
                ((Object_1415B0AE0*)pLocal3)->sub_00000001415B0AE0((void**)(&tLocal6));
            }
        }
        sub_0000000143ECDE10((Object_143ECD620*)pArg1);
    }
    else
    {
        return;
    }
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChroniclePanel.cpp"
    BC_ASSERT_WITH(((Names_143ED0F00*)pArg1->a340)->sub_0000000143ED0F00(pArg2) != ((Names_143ED0F00*)pArg1->a340)->sub_0000000143ED0E20(), "m_tabNameToEnum.find(panelName) != m_tabNameToEnum.end()", "\"Name of toggled panel is not a child of ChroniclePanel\"", sub_0000000140A28D60, "Name of toggled panel is not a child of ChroniclePanel", &pArg2);
    pArg1->n1A0 = nLocal1;
    Object_143ECE0D0_6 tLocal16;
    void* pLocal15 = sub_0000000140355A80((Object_140355A80*)(&tLocal16), (const Object_143ECE0D0_5&)Str_14035B680((void*)"PanelManager", (void*)12), (const Object_143ECE0D0_5&)Str_14035B680((void*)"OpenPanel", (void*)9));
    void* pLocal17 = pArg2;
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal15, pLocal17));
    sub_0000000140356B90((Object_140356B90*)(&tLocal16));
    if (sub_0000000143ECD710(pArg1) && !sub_0000000140336790())
    {
        Object_143ECE0D0_8 tLocal19;
        void* pLocal18 = sub_0000000143ECF590(c_str(sub_0000000143ECD620((Object_143ECD620*)pArg1, &tLocal19, pArg1->n1A0)));
        void* pLocal20 = pLocal18;
        sub_00000001415A0560(&tLocal19);
        if (pLocal18)
        {
            Object_143ECE0D0_9 tLocal21;
            sub_0000000140728570(pLocal18, &tLocal21);
            tLocal21.n00 += pArg1->n1A8;
            ((Object_1415B0AE0*)pLocal18)->sub_00000001415B0AE0((void**)(&tLocal21));
        }
    }
}
