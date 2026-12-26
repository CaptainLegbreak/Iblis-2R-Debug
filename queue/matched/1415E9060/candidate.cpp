// iblis: std:c++17
#include "D2Assert.h"
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// A check whose report gets a message and the variables it speaks of.



struct Buffer;
struct Handler_1406013D0;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_140894C60;
struct Object_1408C2D20;
struct Object_1415B00B0;
struct Object_1415B1300;
struct Object_1415B6E30;
struct Object_1415D8460_1;
struct Object_1415D8BB0;
struct Object_1415EBAC0;
struct Object_1415EBCC0_1;
struct Object_1415EC550;
struct Object_1415ECAA0;
struct StringView_1406013D0;
struct Type_1415DDDD0;
struct Object_1415E9060;
struct Object_1415E9060_1;
struct Object_1415E9060_2;
struct Object_1415E9060_3;
struct Object_1415E9060_4;
struct Object_1415E9060_5;
struct Object_1415E9060_6;
struct Value_14376CC50
{
    Value_14376CC50(void*, ...);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Value_14376CC50();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1415E9060_2
{
    long long _unk0x00[5];
};
struct Object_1415E9060_3
{
    long long _unk0x00[5];
};
struct Object_1415E9060
{
    char _unk0x00[0x558];
    int n558;                           // 0x558
    char _unk0x55C[0x4];
    Object_1415E9060_2 a560[7];
    char _unk0x678[0x10];
    Object_1415E9060_3 a688[9];
    char _unk0x7F0[0x8];
    unsigned char n7F8;                 // 0x7F8
    char _unk0x7F9[0xD5F];
    unsigned char n1558;                // 0x1558
    char _unk0x1559[0x147];
    unsigned char n16A0;                // 0x16A0
    unsigned char n16A1;                // 0x16A1
    char _unk0x16A2[0x2];
    int n16A4;                          // 0x16A4
    int n16A8;                          // 0x16A8
    char _unk0x16AC[0x14];
    unsigned char n16C0;                // 0x16C0
    char _unk0x16C1[0x7];
    long long a16C8[8];
    long long a1708[8];
    long long a1748[8];
    unsigned char a1788[16];
    void* p1798;                        // 0x1798
    void* p17A0;                        // 0x17A0
    void sub_00000001415E9060();
};
struct Object_1415E9060_1
{
    int n00;                            // 0x00
};
struct Object_1415E9060_4
{
    void* _unk0x00[2];
};
struct Object_1415E9060_5
{
    void* _unk0x00[5];
};
struct Object_1415E9060_6
{
    void* _unk0x00[5];
};
struct Interface_1415E9060
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415E9060_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415E9060_2
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415E9060_3
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415E9060_4
{
    virtual void vf0();
    virtual void vf1();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145FA6C79[];   // 0x0000000145FA6C79
extern char g_0000000145FA6C7A[];   // 0x0000000145FA6C7A
extern char g_0000000145FA722C[];   // 0x0000000145FA722C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
void* sub_0000000140367480(void*);   // 0x0000000140367480
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void* sub_0000000140894C60(Object_140894C60*, void*, void*);   // 0x0000000140894C60
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void* Control_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001408CC820
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415D8BB0(Object_1415D8BB0*, unsigned char);   // 0x00000001415D8BB0
void* Object_1415E3830(Type_1415DDDD0*, void*, void*);   // 0x00000001415DDDD0
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415EBAC0(Object_1415EBAC0*, int, unsigned char);   // 0x00000001415EBAC0
void sub_00000001415EBCC0(Object_1415EBCC0_1*);   // 0x00000001415EBCC0
void sub_00000001415EC550(Object_1415EC550*);   // 0x00000001415EC550
void* sub_00000001415ECAA0(Object_1415ECAA0*, int);   // 0x00000001415ECAA0
bool sub_00000001415EE290(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001415EE290
// iblis: differs the variables are handed on by their address
void* sub_00000001415EE370(void*, void*, void*);   // 0x00000001415EE370

// 0x00000001415E9060
void Object_1415E9060::sub_00000001415E9060()
{
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TabBarWidget.cpp"
    BC_ASSERT_WITH(this->n558 > 0 && this->n558 <= 8, "m_tabCount > 0 && m_tabCount <= MaximumTabCount", "\"TabBarWidget only supports 1 to %d tabs, but %d were requested.\"", sub_00000001415EE290, "TabBarWidget only supports 1 to %d tabs, but %d were requested.", g_0000000145FA722C, &this->n558);
    int nLocal1 = 1;
    this->n558 = ((Object_1415E9060_1*)sub_0000000140352A80(&this->n558, &nLocal1, g_0000000145FA722C))->n00;
    ((Interface_1415E9060*)(&this->n1558))->vf1();
    int nLocal2 = 0;
    for (; nLocal2 < this->n558; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140367000((void*)320);
        void* pName3;
        void* pLocal4 = (void*)&(*(pLocal3 ? &*(const char*)(pName3 = c_str((void*)&(const Value_14376CC50&)Value_14376CC50((void*)"Image%d", nLocal2)), sub_0000000140894C60((Object_140894C60*)pLocal3, pName3, this)) : &*(const char*)0));
        sub_00000001408C2D20((Object_1408C2D20*)pLocal4, &this->a560[0]);
        ((Interface_1415E9060_1*)pLocal4)->vf1();
        sub_00000001415B1300((Object_1415B1300*)this, pLocal4);
        this->a16C8[nLocal2] = (long long)pLocal4;
        void* pLocal5 = sub_0000000140367000((void*)560);
        void* pName5;
        void* pLocal6 = (void*)&(*(pLocal5 ? &*(const char*)(pName5 = c_str((void*)&(const Value_14376CC50&)Value_14376CC50((void*)"Text%d", nLocal2)), Control_14064A530((Object_1415B00B0*)pLocal5, pName5, this)) : &*(const char*)0));
        sub_000000014069E570((Object_14069E570*)pLocal6, (Object_14069E570_1*)(&this->n7F8));
        sub_00000001415D8BB0((Object_1415D8BB0*)pLocal6, this->n16C0);
        void* pLocal7 = &this->a688[nLocal2];
        Object_1415E9060_4 tLocal8;
        ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
        ((Interface_1415E9060_2*)pLocal6)->vf1();
        sub_00000001415B1300((Object_1415B1300*)this, pLocal6);
        this->a1708[nLocal2] = (long long)pLocal6;
        if (sub_00000001415B6E30((Object_1415B6E30*)sub_0000000140367480(&this->n1558)))
        {
            void* pLocal9 = sub_00000001415ECAA0((Object_1415ECAA0*)this, nLocal2);
            this->a1748[nLocal2] = (long long)sub_00000001415EE370(pLocal9, &this->n1558, 0);
            sub_00000001415EBAC0((Object_1415EBAC0*)this, nLocal2, 0);
        }
        this->a1788[nLocal2] = 1;
    }
    sub_00000001415EBCC0((Object_1415EBCC0_1*)this);
    if (this->n16A1 && this->n16A0 && sub_0000000140336790())
    {
        void* pLocal10 = sub_0000000140367000((void*)1664);
        this->p1798 = pLocal10 ? Object_1415E3830((Type_1415DDDD0*)pLocal10, (void*)"TabLeftIndicator", this) : 0;
        void* pLocal11 = this->p1798;
        unsigned char nLocal13;
        Object_1415E9060_5 tLocal12;
        String_143E5C680(&tLocal12, g_0000000145FA6C79, (unsigned long long)Allocator_143E5C680(&nLocal13));
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal11, this->n16A4, (StringView_1406013D0 const*)(&tLocal12));
        FreeBuffer(*(Buffer*)(&tLocal12));
        ((Interface_1415E9060_3*)this->p1798)->vf1();
        sub_00000001415B1300((Object_1415B1300*)this, this->p1798);
        void* pLocal14 = sub_0000000140367000((void*)1664);
        this->p17A0 = pLocal14 ? Object_1415E3830((Type_1415DDDD0*)pLocal14, (void*)"TabRightIndicator", this) : 0;
        void* pLocal15 = this->p17A0;
        Object_1415E9060_6 tLocal16;
        unsigned char nLocal17;
        String_143E5C680(&tLocal16, g_0000000145FA6C7A, (unsigned long long)Allocator_143E5C680(&nLocal17));
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal15, this->n16A8, (StringView_1406013D0 const*)(&tLocal16));
        FreeBuffer(*(Buffer*)(&tLocal16));
        ((Interface_1415E9060_4*)this->p17A0)->vf1();
        sub_00000001415B1300((Object_1415B1300*)this, this->p17A0);
        sub_00000001415EC550((Object_1415EC550*)this);
    }
}
