// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1416B9CC0;
struct Object_1416B9CE0;
struct Object_1416B9D00;
struct Object_1416B8DD0;
struct Object_1416B8DD0_1;
struct Object_1416B8DD0_2;
struct Object_1416B8DD0_3;
struct Object_1416B8DD0_4;
struct Object_1416B8DD0_5;
struct Object_1416B8DD0_6;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416B8DD0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_1416B8DD0_1
{
    void* _unk0x00[2];
};
struct Object_1416B8DD0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_1416B8DD0_3
{
    long long _unk0x00[12];
};
struct Object_1416B8DD0_4
{
    void* _unk0x00[2];
};
struct Object_1416B8DD0_5
{
    Object_1416B8DD0_5() = default;
    Object_1416B8DD0_5(int, int, int);
    long long _unk0x00[17];
};
struct Object_1416B8DD0_6
{
    long long _unk0x00[36];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
extern char g_0000000145FC6EB2[];   // 0x0000000145FC6EB2
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140355A80(Object_140355A80*, Object_1416B8DD0_5, Object_1416B8DD0_5);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1416B8DD0_5 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BBA50(void*, void*);   // 0x00000001415BBA50
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_00000001415C7680(void*);   // 0x00000001415C7680
void* sub_00000001415CB720(void*);   // 0x00000001415CB720
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001416B97B0(void*, int);   // 0x00000001416B97B0
void* sub_00000001416B9930(void*);   // 0x00000001416B9930
void* sub_00000001416B9CC0(Object_1416B9CC0*);   // 0x00000001416B9CC0
void* sub_00000001416B9CE0(Object_1416B9CE0*);   // 0x00000001416B9CE0
void sub_00000001416B9D00(Object_1416B9D00*, unsigned char);   // 0x00000001416B9D00
void sub_00000001416B9D20(void*, void*);   // 0x00000001416B9D20
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600

// 0x00000001416B8DD0
void sub_00000001416B8DD0(Object_1416B8DD0* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001415BA5F0();
    if (!nArg2)
    {
        void* pLocal2 = pArg1->p88;
        Object_1416B8DD0_1 tLocal3;
        from_c_str((Object_140384160*)(&tLocal3), StrGetStringByKey(Object_140384160((void*)"ChatHistory")));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
        sub_00000001416B9D00((Object_1416B9D00*)pLocal1, 1);
    }
    else
    {
        void* pLocal4 = sub_00000001416B9CC0((Object_1416B9CC0*)pLocal1);
        void* pLocal5 = sub_00000001416B9CE0((Object_1416B9CE0*)pLocal1);
        --nArg2;
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\ChatChannelsWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(nArg2 >= 0 && (void*)(long long)nArg2 < (char*)sub_00000001415CB720(pLocal4) + (long long)sub_00000001415CB720(pLocal5), "index >= 0 && index < channels.size() + whispers.size()", "Chat channels selection out of range");
        Object_1416B8DD0_2 tLocal6;
        tLocal6.n00 = 0;
        unsigned char nLocal7;
        String_143E5C680(&tLocal6.n08, g_0000000145FC6EB2, (unsigned long long)Allocator_143E5C680(&nLocal7));
        if (!sub_00000001415C7680(pLocal4) && (void*)(long long)nArg2 < sub_00000001415CB720(pLocal4))
        {
            void* pLocal8;
            sub_00000001416B9D20(pLocal4, &pLocal8);
            sub_00000001416B97B0(&pLocal8, nArg2);
            sub_00000001415C2CC0(&tLocal6, sub_00000001416B9930(&pLocal8));
        }
        else
        {
            if (!sub_00000001415C7680(pLocal5) && (void*)(long long)nArg2 >= sub_00000001415CB720(pLocal4) && (void*)(long long)nArg2 < (char*)sub_00000001415CB720(pLocal4) + (long long)sub_00000001415CB720(pLocal5))
            {
                nArg2 -= (int)(long long)sub_00000001415CB720(pLocal4);
                void* pLocal9;
                sub_00000001416B9D20(pLocal5, &pLocal9);
                sub_00000001416B97B0(&pLocal9, nArg2);
                sub_00000001415C2CC0(&tLocal6, sub_00000001416B9930(&pLocal9));
            }
        }
        void* pLocal10 = sub_00000001415BA5F0();
        sub_00000001415BBA50(pLocal10, &tLocal6);
        Object_1416B8DD0_3 tLocal11;
        sub_00000001405715E0(&tLocal11);
        sub_0000000143C63600(&tLocal6, &tLocal11);
        void* pLocal12 = pArg1->p88;
        Object_1416B8DD0_4 tLocal13;
        ((sub_00000001403C03E0_Pair*)(&tLocal11))->Make(&tLocal13);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal12, &tLocal13);
        sub_00000001416B9D00((Object_1416B9D00*)pLocal1, 0);
        ((Array_140572060*)(&tLocal11))->Array_140572060::~Array_140572060();
        sub_0000000140356AD0(&tLocal6);
    }
    Object_1416B8DD0_6 tLocal14;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal14), sub_000000014035B680_Arg((void*)"ChatChannelsMessage", (void*)19), sub_000000014035B680_Arg((void*)"ChannelChanged", (void*)14)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal14));
}
