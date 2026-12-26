// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

#define D2_CAPTURE(...) __VA_ARGS__
#define D2_ASSERT_CAPTURE(capture, expr, text, message, report, ...) \
    ((void)((expr) || ([D2_CAPTURE capture](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140F9C0B0(D2AssertSite*, const char*, ...);   // 0x0000000140F9C0B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140F9C0B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct LootFilterString;
struct Object_140355A80;
struct Object_140355C80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14039A230;
struct Object_1403C3A70;
struct Object_1406A35C0;
struct Object_1406A35C0_2;
struct Object_1415A6D90;
struct Object_1415A5E20;
struct Object_1415A5E20_1;
struct Object_1415A5E20_2;
struct Object_1415A5E20_3;
struct Object_1415A5E20_4;
struct Object_1415A5E20_5;
struct Object_1415A5E20_6;
struct Object_1415A5E20_7;
struct Object_1415A5E20_8;
struct Object_1415A5E20_9;
struct Object_1415A5E20_10;
struct Object_1415A5E20_11;
struct Object_1415A5E20_12;
struct Object_1415A5E20_13;
struct Object_1415A5E20_14;
struct Object_1415A5E20_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1415A5E20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
    void sub_00000001415A5E20(void* pArg2, void* pArg3, int nArg4);
};
struct Object_1415A5E20_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
};
struct Object_1415A5E20_2
{
    long long _unk0x00[5];
};
struct Object_1415A5E20_3
{
    char n00;                           // 0x00
};
struct Object_1415A5E20_4
{
    long long _unk0x00[5];
};
struct Object_1415A5E20_5
{
    long long _unk0x00[5];
};
struct Object_1415A5E20_6
{
    long long _unk0x00[128];
};
struct Object_1415A5E20_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1415A5E20_8
{
    long long _unk0x00[18];
};
struct Object_1415A5E20_9
{
    long long _unk0x00[17];
};
struct Object_1415A5E20_10
{
    long long _unk0x00[18];
};
struct Object_1415A5E20_11
{
    long long _unk0x00[18];
};
struct Object_1415A5E20_12
{
    char n00;                           // 0x00
};
struct Object_1415A5E20_13
{
    long long _unk0x00[18];
};
struct Object_1415A5E20_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
};
struct Object_1415A5E20_15
{
    long long _unk0x00[36];
};
struct Interface_1415A5E20
{
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(void*);
};
struct Interface_1415A5E20_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*, void*);
};
struct Interface_1415A5E20_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*, void*);
};

extern void* g_0000000145F9EFF8;   // 0x0000000145F9EFF8
extern void* g_000000014AAE4F20;   // 0x000000014AAE4F20
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140355A80(Object_140355A80*, Object_1415A5E20_9, Object_1415A5E20_9);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void* sub_0000000140355C80(Object_140355C80*);   // 0x0000000140355C80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_000000014035E630(void*);   // 0x000000014035E630
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
bool sub_00000001403A5CC0(D2AssertSite*, const char*, const void*);   // 0x00000001403A5CC0
// iblis: differs the variables are handed on by their address
void* sub_00000001403C3A70(void*, void*, void*, Object_1403C3A70*);   // 0x00000001403C3A70
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0
void* sub_00000001406A35C0(Object_1406A35C0*, Object_1406A35C0_2*);   // 0x00000001406A35C0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001415A6D90(Object_1415A6D90*, void*);   // 0x00000001415A6D90
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
bool sub_00000001415A9B30(D2AssertSite*, const char*, void* const&, const void*);   // 0x00000001415A9B30
// iblis: differs the variables are handed on by their address
bool sub_00000001415A9CA0(D2AssertSite*, const char*, const void*);   // 0x00000001415A9CA0
// iblis: differs the variables are handed on by their address
void sub_00000001415AA0C0(void*);   // 0x00000001415AA0C0
void* sub_00000001415AC710(void*, int);   // 0x00000001415AC710
void sub_00000001415AC9C0(void*, void*);   // 0x00000001415AC9C0
void* sub_0000000143776560(void*, unsigned char);   // 0x0000000143776560
extern "C" unsigned long long strlen(const char*);
extern "C" int isalpha(int);
extern "C" int isdigit(int);

// 0x00000001415A5E20
void Object_1415A5E20::sub_00000001415A5E20(void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_00000001415A6D90((Object_1415A6D90*)this, pArg2);
    switch (this->n08)
    {
    case 3:
    {
        void* pLocal2 = pLocal1;
        void* pLocal3 = (void*)strlen((const char*)pArg3);
        void* pLocal4 = &((Object_1415A5E20_1*)pLocal2)[nArg4].n00;
        sub_0000000140480EA0(pLocal4, pLocal3);
        void* pLocal5 = sub_000000014033DF70(&((Object_1415A5E20_1*)pLocal2)[nArg4].n00);
        void* pLocal6 = pArg3;
        int nLocal7 = sub_00000001406004C0(pLocal6, pLocal3, pLocal5, pLocal3, 0, 1);
#line 235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        D2_ASSERT_TEXT(!nLocal7, "result == bcUtfResult::Ok");
        if (false)
        {
            sub_00000001415AA0C0(&nLocal7);
        }
            unsigned char nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal10 = pArg3;
            Object_1415A5E20_2 tLocal11;
        String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal8);
        int nLocal12 = 0;
        unsigned int nLocal13 = 0;
        for (; (void*)(unsigned long long)nLocal13 < sub_000000014033EFC0(&tLocal11); ++nLocal13)
        {
            if (((Object_1415A5E20_3*)sub_000000014033AC50(&tLocal11, (void*)(unsigned long long)nLocal13))->n00 == 64)
            {
                unsigned int nLocal14 = nLocal13 + 1;
                for (; (void*)(unsigned long long)nLocal14 < sub_000000014033EFC0(&tLocal11); ++nLocal14)
                {
                    if (!isalpha(((Object_1415A5E20_3*)sub_000000014033AC50(&tLocal11, (void*)(unsigned long long)nLocal14))->n00) && !isdigit(((Object_1415A5E20_3*)sub_000000014033AC50(&tLocal11, (void*)(unsigned long long)nLocal14))->n00))
                    {
                        break;
                    }
                }
                    Object_1415A5E20_4 tLocal15;
                InlineString16(&tLocal15);
                if (((Object_1415A5E20_3*)sub_000000014033AC50(&tLocal11, (void*)(unsigned long long)nLocal13))->n00 == 64)
                {
                        Object_1415A5E20_5 tLocal16;
                    sub_0000000140387B90((LootFilterString*)(&tLocal15), StrGetStringByKey(Object_140384160(c_str(substr((Object_14039A230*)(&tLocal11), &tLocal16, (unsigned long long)(nLocal13 + 1), (void*)(unsigned long long)(nLocal14 - nLocal13 - 1))))));
                    FreeBuffer(*(Buffer*)(&tLocal16));
                }
                void* pLocal17 = &((Object_1415A5E20_1*)pLocal2)[nArg4].n00;
                sub_00000001403C3A70(pLocal17, (void*)(unsigned long long)(nLocal13 + nLocal12), (void*)(unsigned long long)(nLocal14 - nLocal13), (Object_1403C3A70*)(&tLocal15));
                nLocal12 += (int)(long long)sub_000000014033EFC0(&tLocal15) - (nLocal14 - nLocal13);
                FreeBuffer(*(Buffer*)(&tLocal15));
            }
        }
        FreeBuffer(*(Buffer*)(&tLocal11));
        return;
        FreeBuffer(*(Buffer*)(&tLocal11));
    }
    case 5:
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        D2_ASSERT_TEXT(this->p18, "typeDesc");
        if (this->p18)
        {
            ((int*)pLocal1)[nArg4] = ((Interface_1415A5E20*)this->p18)->vf2(pArg3);
        }
        break;
    case 6:
    {
            Object_1415A5E20_6 tLocal18;
        sub_000000014040D2A0(&tLocal18, pArg3);
        unsigned long long nLocal19 = (unsigned long long)sub_0000000143776560(&tLocal18, 58);
#line 280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_WITH(nLocal19, "separator", "\"%s is supposed to be \\\"Type:Value:OptionalParams\\\", but ':' is missing.\"", sub_00000001415A9CA0, "%s is supposed to be \"Type:Value:OptionalParams\", but ':' is missing.", &tLocal18);
        Object_1415A5E20_12* pLocal20 = 0;
        if (nLocal19)
        {
            ((Object_1415A5E20_7*)nLocal19)->n00 = 0;
            ++nLocal19;
            pLocal20 = (Object_1415A5E20_12*)nLocal19;
        }
            Object_1415A5E20_8 tLocal21;
        sub_0000000140355C80((Object_140355C80*)(&tLocal21));
        void* pLocal22 = sub_00000001415A73B0(g_0000000145F9EFF8);
        if (pLocal22)
        {
                Object_1415A5E20_10 tLocal23;
            *(Object_1415A5E20_9*)(&tLocal21) = *(Object_1415A5E20_9*)((Interface_1415A5E20_1*)pLocal22)->vf5(&tLocal23, &tLocal18);
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
            D2_ASSERT_TEXT(sub_000000014035E630(&tLocal21), "channel.IsValid()");
        }
        else
        {
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Missing message type list registration.");
        }
            Object_1415A5E20_11 tLocal24;
        sub_0000000140355C80((Object_140355C80*)(&tLocal24));
        void* pLocal25 = 0;
        if (pLocal20 && pLocal20->n00)
        {
            nLocal19 = (unsigned long long)sub_0000000143776560(pLocal20, 58);
            if (nLocal19)
            {
                ((Object_1415A5E20_7*)nLocal19)->n00 = 0;
                ++nLocal19;
                pLocal25 = (void*)nLocal19;
            }
            void* pLocal26 = sub_00000001415A73B0(&tLocal18);
            if (pLocal26)
            {
                    Object_1415A5E20_13 tLocal27;
                *(Object_1415A5E20_9*)(&tLocal24) = *(Object_1415A5E20_9*)((Interface_1415A5E20_2*)pLocal26)->vf5(&tLocal27, pLocal20);
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
                D2_ASSERT_TEXT(sub_000000014035E630(&tLocal24), "event.IsValid()");
            }
            else
            {
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
                BC_ASSERT_WITH(false, "false", "\"Missing message value list registration for %s\"", sub_00000001403A5CC0, "Missing message value list registration for %s", &tLocal18);
            }
        }
            Object_1415A5E20_15 tLocal28;
        sub_00000001406A35C0((Object_1406A35C0*)(&((Object_1415A5E20_14*)pLocal1)[nArg4]), (Object_1406A35C0_2*)sub_0000000140355A80((Object_140355A80*)(&tLocal28), *(Object_1415A5E20_9*)(&tLocal21), *(Object_1415A5E20_9*)(&tLocal24)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal28));
        void* pLocal29 = &((Object_1415A5E20_14*)pLocal1)[nArg4].n00;
        sub_00000001415AC9C0(pLocal29, pLocal25);
        return;
    }
    default:
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TypeDesc.cpp"
        BC_ASSERT_WITH(false, "false", "\"Initializing %s with a string (%s) is not supported.\"", sub_00000001415A9B30, "Initializing %s with a string (%s) is not supported.", sub_00000001415AC710(g_000000014AAE4F20, this->n08), &pArg3);
    }
}
