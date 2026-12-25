// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_0000000140755B80;
struct Object_140384160;
struct Object_1415B0BC0;
struct Object_1415B7850;
struct Object_1415D8460_1;
struct Object_1416BEFE0_1;
struct Object_1416C63B0;
struct Object_1416C63D0;
struct Object_1416C63F0;
struct Widget;
struct Object_1416BE070;
struct Object_1416BE070_1;
struct Object_1416BE070_2;
struct Object_1416BE070_3;
struct Object_1416BE070_4;
struct Object_1416BE070_5;
struct Object_1416BE070_6;
struct Object_1416BE070_7;
struct Object_1416BE070_8;
struct Object_1416BE070_9;
struct Object_1416BE070_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416BE070
{
    void* p00;                          // 0x00
};
struct Object_1416BE070_1
{
    void* p00;                          // 0x00
};
struct Object_1416BE070_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x117];
    int n180;                           // 0x180
};
struct Object_1416BE070_3
{
    void* _unk0x00[2];
};
struct Object_1416BE070_4
{
    void* _unk0x00[2];
};
struct Object_1416BE070_5
{
    void* _unk0x00[2];
};
struct Object_1416BE070_6
{
    void* _unk0x00[2];
};
struct Object_1416BE070_7
{
    void* _unk0x00[2];
};
struct Object_1416BE070_8
{
    void* _unk0x00[2];
};
struct Object_1416BE070_9
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1416BE070_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_1416BE070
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
struct Interface_1416BE070_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1416BE070_2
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1416BE070_3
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
struct Interface_1416BE070_4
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_00000001416BEFE0(void*, Object_1416BEFE0_1*, void*);   // 0x00000001416BEFE0
void* sub_00000001416C4900(void*, void*);   // 0x00000001416C4900
void* sub_00000001416C61C0(void*);   // 0x00000001416C61C0
void* sub_00000001416C63B0(Object_1416C63B0*);   // 0x00000001416C63B0
void* sub_00000001416C63D0(Object_1416C63D0*);   // 0x00000001416C63D0
bool sub_00000001416C63F0(Object_1416C63F0*);   // 0x00000001416C63F0
void* sub_00000001416C6F30(void*, void*);   // 0x00000001416C6F30
void* sub_00000001416C70F0(void*);   // 0x00000001416C70F0
void* sub_00000001416C7270(void*);   // 0x00000001416C7270

// 0x00000001416BE070
void sub_00000001416BE070(void* pArg1, void* pArg2, int nArg3)
{
    Object_1416BE070_2* pLocal1 = 0;
    if (g_000000014AAE1D71)
    {
        void* pLocal2 = sub_00000001416C61C0(sub_000000014168C990());
        pLocal1 = (Object_1416BE070_2*)((Object_1416BE070*)sub_00000001416C4900(pLocal2, (void*)(long long)nArg3))->p00;
    }
    else
    {
        void* pLocal3 = sub_00000001416C63B0((Object_1416C63B0*)sub_000000014168C990());
        pLocal1 = pLocal3 ? (Object_1416BE070_2*)((Object_1416BE070_1*)sub_00000001416C6F30(pLocal3, (void*)(long long)nArg3))->p00 : 0;
    }
#line 721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "playerInfo"))
    {
        return;
    }
    void* pLocal4 = FindDescendant((Widget*)pArg2, "InfoContainer");
    if (pLocal4)
    {
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal4, 0);
    }
    void* pLocal5 = sub_000000014074ADF0(pArg2, (void*)"PresenceGameIcon");
    if (pLocal5)
    {
        ((Interface_1416BE070*)pLocal5)->vf9(0);
        ((Interface_1416BE070*)pLocal5)->vf10(0);
    }
    void* pLocal6 = sub_000000014069D660(pArg2, (void*)"Name");
    if (pLocal6)
    {
        sub_00000001416BEFE0(pArg1, (Object_1416BEFE0_1*)pLocal1, pLocal6);
    }
    void* pLocal7 = sub_000000014069D660(pArg2, (void*)"Location");
    if (pLocal7)
    {
        ((Interface_1416BE070_1*)pLocal7)->vf9(1);
        ((Interface_1416BE070_1*)pLocal7)->vf10(1);
        if (!sub_00000001403975D0(&pLocal1->n68))
        {
            void* pLocal8 = &pLocal1->n68;
            Object_1416BE070_3 tLocal9;
            ((sub_00000001403C03E0_Pair*)pLocal8)->Make(&tLocal9);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal9);
        }
        else
        {
            if (pLocal1->n08)
            {
                Object_1416BE070_4 tLocal10;
                from_c_str((Object_140384160*)(&tLocal10), (void*)"Diablo II: Resurrected");
                sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal10);
            }
            else
            {
                if (!pLocal1->n08 && sub_00000001416C63F0((Object_1416C63F0*)pLocal1))
                {
                    Object_1416BE070_5 tLocal11;
                    from_c_str((Object_140384160*)(&tLocal11), StrGetStringByKey(Object_140384160((void*)"OnlineButton")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal11);
                }
                else
                {
                    if (pLocal1->n180 == 2)
                    {
                        Object_1416BE070_6 tLocal12;
                        from_c_str((Object_140384160*)(&tLocal12), StrGetStringByKey(Object_140384160((void*)"Busy")));
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal12);
                    }
                    else
                    {
                        if (pLocal1->n180 == 1)
                        {
                            Object_1416BE070_7 tLocal13;
                            from_c_str((Object_140384160*)(&tLocal13), StrGetStringByKey(Object_140384160((void*)"Away")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal13);
                        }
                        else
                        {
                            Object_1416BE070_8 tLocal14;
                            from_c_str((Object_140384160*)(&tLocal14), StrGetStringByKey(Object_140384160((void*)"Offline")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal14);
                        }
                    }
                }
            }
        }
    }
    void* pLocal15 = FindTile_140496060((Widget*)pArg2, "OnlineStatusImage");
    if (pLocal15)
    {
        ((Interface_1416BE070_2*)pLocal15)->vf9(1);
        ((Interface_1416BE070_2*)pLocal15)->vf10(1);
        void* pLocal16 = sub_00000001416C63D0((Object_1416C63D0*)sub_000000014168C990());
        Object_1416BE070_9* pLocal17 = (Object_1416BE070_9*)sub_00000001416C70F0(pLocal16);
        void* pLocal18 = sub_00000001416C7270(pLocal16);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_1416BE070_9*)(&pLocal17->n18))
        {
            Object_1416BE070_10* pLocal19 = (Object_1416BE070_10*)pLocal17;
            if (pLocal1->n180 == pLocal19->n00)
            {
                sub_00000001415B7850((Object_1415B7850*)pLocal15, pLocal19->n04);
            }
        }
    }
    void* pLocal20 = sub_00000001406A2C30(pArg2, (void*)"AcceptInvite");
    if (pLocal20)
    {
        ((Interface_1416BE070_3*)pLocal20)->vf9(0);
        ((Interface_1416BE070_3*)pLocal20)->vf10(0);
    }
    void* pLocal21 = sub_00000001406A2C30(pArg2, (void*)"RejectInvite");
    if (pLocal21)
    {
        ((Interface_1416BE070_4*)pLocal21)->vf9(0);
        ((Interface_1416BE070_4*)pLocal21)->vf10(0);
    }
}
