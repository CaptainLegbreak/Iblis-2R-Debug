// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140500C90(D2AssertSite*, const char*, ...);   // 0x0000000140500C90
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140500C90(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140675AB0;
struct Object_140680A10;
struct Object_14113DB50_1;
struct Object_141154C80;
struct Object_141154C80_1;
struct Object_141145420;
struct Object_141145420_1;
struct Object_141145420_2;
struct Object_141145420_3;
struct Object_141145420_4;
struct Object_141145420_5;
struct Object_141145420_6;
struct Object_141145420_7;
struct Object_141145420_8;
struct Object_141145420_9;
struct Object_140675AB0
{
    Object_140675AB0(void*);   // 0x0000000140675AB0
    Object_140675AB0(const Object_140675AB0&);
    void* _unk0x00[2];
};
struct Object_141145420
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    unsigned int n58;                   // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
};
struct Object_141145420_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct alignas(8) Object_141145420_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x47];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x2F];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x2F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x5F];
    void* p1D8;                         // 0x1D8
    char _unk0x1E0[0x8];
};
struct Object_141145420_3
{
    void* _unk0x00[2];
};
struct Object_141145420_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141145420_5
{
    void* _unk0x00[2];
};
struct Object_141145420_6
{
    void* _unk0x00[2];
};
struct Object_141145420_7
{
    void* _unk0x00[2];
};
struct Object_141145420_8
{
    char a00[64];
};
struct Object_141145420_9
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Class_1410686D0
{
    void* operator=(void*);   // 0x00000001410686D0
    void* _unk0x00[1];
};
struct Element_14066CB60
{
    ~Element_14066CB60();   // 0x0000000140679CA0
    void* _unk0x00[1];
};
struct Object_1413FC610
{
    void* sub_00000001413FC610(unsigned long long, void*);   // 0x00000001413FC610
    void* _unk0x00[1];
};
extern char g_0000000145E1781A[];   // 0x0000000145E1781A
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140672BF0(void*, int);   // 0x0000000140672BF0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689AD0(void*);   // 0x0000000140689AD0
void* sub_000000014068AE50(void*);   // 0x000000014068AE50
void* sub_000000014102CF90();   // 0x000000014102CF90
void* Temp_140679190(void*, void*);   // 0x00000001410630C0
bool sub_000000014113C970(void*, unsigned char, Object_140675AB0, Object_140675AB0, void*, void*, Object_141145420_8, int);   // 0x000000014113C970
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014113DB50(Object_14113DB50_1*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
void sub_0000000141144E60(void*, void*, void*, void*, int, void*);   // 0x0000000141144E60
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000141146C30(Object_14113DB50_1*, Object_140675AB0);   // 0x0000000141146C30
// iblis: differs an object is passed by value
unsigned char sub_0000000141154C80(Object_141154C80*, Object_141154C80_1*);   // 0x0000000141154C80
void* sub_000000014124FC60(void*, int);   // 0x000000014124FC60
void* sub_00000001412A7F20(void*, void*, void*);   // 0x00000001412A7F20
void Element_1411C59C0(void*, void*);   // 0x00000001412C05A0
float sub_00000001412C57C0(void*);   // 0x00000001412C57C0
void* sub_00000001413ADB90();   // 0x00000001413ADB90
void* sub_00000001413E7FF0(void*, void*);   // 0x00000001413E7FF0
void* sub_0000000141400420(void*);   // 0x0000000141400420
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

struct String_141145420 { long long a00[6]; };
struct Element_141145420 { long long a00[12]; unsigned long long p60; long long a68; };
extern Object_141145420_8 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141145420
bool sub_0000000141145420(void* pArg1, void* pArg2, void* pArg3, Object_141145420_1* pArg4, unsigned int nArg5)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141145420* pLocal2 = nArg5 <= 0 ? (Object_141145420*)sub_0000000140672BF0(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3))) : (Object_141145420*)sub_000000014124FC60(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3)));
    unsigned char nLocal3 = 0;
    if (!pLocal2)
    {
        unsigned char nLocal4 = nLocal3;
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal4;
    }
    if (!pLocal2->n58 && !sub_0000000141400420(&pLocal2->n00) && !nArg5)
    {
        unsigned char nLocal5 = nLocal3;
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal5;
    }
    void* pLocal6 = sub_000000014102CF90();
    void* pLocal7 = pArg4->p48 != sub_00000001413ADB90() ? pArg4->p48 : pArg4->p40;
    Element_141145420 tElement;
    Element_1411C59C0(&tElement, pLocal2);
    unsigned int nLocal9 = 0;
    Object_141145420_4* pLocal10 = (Object_141145420_4*)sub_0000000140689AD0(&pLocal2->n00);
    while (pLocal10 != sub_000000014068AE50(&pLocal2->n00))
    {
#line 2443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp"
        D2_ASSERT_TEXT_MESSAGE(tElement.p60, "oldMirroredWeaponComponent.baseAttachmentUID", "UpdateMirroredBladesAttachments: Mirrored instances with no base attachment id, something is wrong.");
        if (tElement.p60 != (unsigned long long)pLocal7 || nLocal9 >= nArg5)
        {
            if (sub_000000014067AF70(pLocal10))
            {
                sub_0000000141146C30((Object_14113DB50_1*)pArg1, Object_140675AB0(pLocal10));
            }
            Object_141145420_3 tLocal11;
            Temp_140679190(&tLocal11, 0);
            ((Class_1410686D0*)pLocal10)->operator=(&tLocal11);
            ((SharedRef_140679190*)(&tLocal11))->SharedRef_140679190::~SharedRef_140679190();
            void* pLocal12 = pLocal2;
            pLocal10 = (Object_141145420_4*)sub_00000001413E7FF0(pLocal12, pLocal10);
            nLocal3 = 1;
        }
        else
        {
            ++nLocal9;
            pLocal10 = (Object_141145420_4*)(&pLocal10->n10);
        }
    }
    pLocal2->n58 = nArg5;
    pLocal2->p60 = pLocal7;
    if (!sub_0000000141154C80((Object_141154C80*)pLocal2, (Object_141154C80_1*)(&tElement)))
    {
        unsigned char nLocal13 = nLocal3;
        ((Element_14066CB60*)(&tElement))->Element_14066CB60::~Element_14066CB60();
        ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
        return *(bool*)&nLocal13;
    }
    Object_141145420_5 tLocal14;
    sub_000000014113DB50((Object_14113DB50_1*)pArg1, &tLocal14, pLocal7, 1, 0);
    if (sub_000000014067AF70(&tLocal14))
    {
        void* pLocal15 = sub_000000014113E6F0(sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal14)));
        if (pLocal15)
        {
            nLocal3 = 1;
            void* pLocal16 = pLocal2;
            Object_141145420_6 tLocal17;
            Temp_140679190(&tLocal17, 0);
            ((Object_1413FC610*)pLocal16)->sub_00000001413FC610((unsigned long long)nArg5, &tLocal17);
            ((SharedRef_140679190*)(&tLocal17))->SharedRef_140679190::~SharedRef_140679190();
            unsigned char nLocal18 = 13;
            int nLocal19 = 20;
            unsigned char nLocal20;
            String_141145420 tBase;
            sub_00000001412A7F20(&tBase, (void*)"hand_adjust_%u", Allocator_143E5C680(&nLocal20));
            unsigned int nLocal21 = 0;
            for (; nLocal21 < nArg5; ++nLocal21)
            {
                Object_141145420_7 tLocal22;
                sub_0000000141144E60(pArg1, &tLocal22, pArg2, pLocal2, nLocal21, pLocal15);
                int nLocal23 = nLocal21 + 1;
                unsigned char nLocal24;
                String_141145420 tName;
                sub_00000001412A7F20(&tName, g_0000000145E1781A, Allocator_143E5C680(&nLocal24));
                Format(&tName, c_str(&tBase), nLocal23);
                sub_000000014113C970(pArg1, 13, Object_140675AB0(&tLocal22), Object_140675AB0(pArg3), c_str(&tName), 0, g_000000014826EF50, nLocal23);
                sub_00000001412C57C0(&tName);
                ((SharedRef_140679190*)(&tLocal22))->SharedRef_140679190::~SharedRef_140679190();
            }
            sub_00000001412C57C0(&tBase);
        }
    }
    unsigned char nLocal31 = nLocal3;
    ((SharedRef_140679190*)(&tLocal14))->SharedRef_140679190::~SharedRef_140679190();
    ((Element_14066CB60*)(&tElement))->Element_14066CB60::~Element_14066CB60();
    ((SharedRef_140679190*)pArg3)->SharedRef_140679190::~SharedRef_140679190();
    return *(bool*)&nLocal31;
}
