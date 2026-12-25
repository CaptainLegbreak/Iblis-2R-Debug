// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_140339790;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1415E7330;
struct Object_144004D90_3;
struct Object_144005210;
struct Object_144005570;
struct Object_144005570_1;
struct Object_144005570_2;
struct Object_144005570_3;
struct Object_144005570_4;
struct Object_144005570_5;
struct Object_144005570_6;
struct Object_144005570_7;
struct Object_144005570_8;
struct Object_144005570_9;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_144005570
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_144005570_1
{
    char _unk0x00[0x190];
    int n190;                           // 0x190
    int n194;                           // 0x194
    char _unk0x198[0x8];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_144005570_2
{
    Object_144005570_2() = default;
    Object_144005570_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_144005570_3
{
    long long _unk0x00[36];
};
struct Object_144005570_4
{
    long long _unk0x00[36];
};
struct Object_144005570_5
{
    void* _unk0x00[36];
};
struct Object_144005570_6
{
    void* _unk0x00[36];
};
struct Object_144005570_7
{
    char _unk0x00[0xDCC];
    unsigned char nDCC;                 // 0xDCC
};
struct Object_144005570_8
{
    void* _unk0x00[36];
};
struct Object_144005570_9
{
    void* _unk0x00[36];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
extern int g_000000014A890FD4;   // 0x000000014A890FD4
extern char g_000000014B84D488[];   // 0x000000014B84D488
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_144005570_2, Object_144005570_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_144005570_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_000000014082B430(D2AssertSite*, const char*);   // 0x000000014082B430
// iblis: differs the variables are handed on by their address
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_0000000140F54750(void*);   // 0x0000000140F54750
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415E7330(Object_1415E7330**);   // 0x00000001415E7330
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
bool sub_00000001440040E0(void*, Object_140339790);   // 0x00000001440040E0
// iblis: differs an object is passed by value
void sub_00000001440042D0(void*);   // 0x00000001440042D0
void sub_0000000144004D90(Object_144004D90_3*);   // 0x0000000144004D90
void sub_0000000144005210(Object_144005210*);   // 0x0000000144005210
void* sub_0000000144009A20(void*, void*);   // 0x0000000144009A20

// 0x0000000144005570
void sub_0000000144005570(Object_144005570_1* pArg1, Object_144005570* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 5163128450674592177:
    {
        pArg1->n194 = 0;
        void* pLocal1 = sub_0000000144009A20(pArg1, c_str(g_000000014B84D488));
        if (pLocal1)
        {
            sub_00000001415E7330((Object_1415E7330**)pLocal1);
        }
        sub_0000000144005210((Object_144005210*)pArg1);
        return;
    }
    case -660891915039514666:
    {
        pArg1->n194 = 1;
        sub_0000000144005210((Object_144005210*)pArg1);
            Object_144005570_3 tLocal3;
        void* pLocal2 = sub_0000000140355A80((Object_140355A80*)(&tLocal3), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"CharacterOptionsPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
        return;
    }
    case -5090557222775282272:
    {
#line 1406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
        if (BC_VERIFY_VALUE_WITH(!sub_00000001403975D0(g_000000014B84D488), "!s_selectedClass.empty()", "\"Trying to create a character without a selected class\"", sub_000000014082B430, "Trying to create a character without a selected class"))
        {
            pArg1->n194 = 2;
            sub_0000000144005210((Object_144005210*)pArg1);
                Object_144005570_4 tLocal5;
            void* pLocal4 = sub_0000000140355A80((Object_140355A80*)(&tLocal5), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"CharacterCreateNamePanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal5));
        }
        break;
    }
    case 4487927874569335869:
    {
        sub_0000000140F82580(&pArg1->n1A0, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
        if (sub_0000000140363840(&pArg1->n1A0) >= (void*)(long long)pArg1->n190)
        {
            if (sub_00000001440040E0(pArg1, Object_140339790(&pArg1->n1A0)) && g_000000014A890FD4 != 1)
            {
                    Object_144005570_5 tLocal6;
                sub_0000000140385CB0((Object_140385CB0*)(&tLocal6));
                void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                void* pLocal8 = StrGetStringByKey(Object_140384160((void*)"strcharexistbud"));
                sub_0000000141590370(pLocal8, pLocal7, &tLocal6, 0);
                sub_0000000140356B90((Object_140356B90*)(&tLocal6));
            }
            else
            {
                if (!sub_0000000140F54750(c_str(&pArg1->n1A0)))
                {
                        Object_144005570_6 tLocal9;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal9));
                    void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                    void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"OnlineInvalidCharacterName"));
                    sub_0000000141590370(pLocal11, pLocal10, &tLocal9, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal9));
                }
                else
                {
                    if (((Object_144005570_7*)GetGlobalInitParams())->nDCC)
                    {
                        sub_00000001440042D0(pArg1);
                    }
                    else
                    {
                        if (g_000000014A890FD4 == 1)
                        {
                            if (sub_0000000143C5C640())
                            {
                                sub_0000000144004D90((Object_144004D90_3*)pArg1);
                            }
                            else
                            {
                                    Object_144005570_8 tLocal12;
                                sub_0000000140385CB0((Object_140385CB0*)(&tLocal12));
                                void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                                void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"strcantconnectserver"));
                                sub_0000000141590370(pLocal14, pLocal13, &tLocal12, 0);
                                sub_0000000140356B90((Object_140356B90*)(&tLocal12));
                            }
                        }
                        else
                        {
                            sub_00000001440042D0(pArg1);
                        }
                    }
                }
            }
            break;
        }
            Object_144005570_9 tLocal15;
        sub_0000000140385CB0((Object_140385CB0*)(&tLocal15));
        void* pLocal16 = StrGetStringByKey(Object_140384160((void*)"strOk"));
        void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"stratleastthreechars"));
        sub_0000000141590370(pLocal17, pLocal16, &tLocal15, 0);
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
    }
    }
}
