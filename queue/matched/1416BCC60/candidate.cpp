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
struct Object_1416AA5A0;
struct Object_1416BEFE0_1;
struct Object_1416C6180;
struct Object_1416C63D0;
struct Object_1416C63F0;
struct Widget;
struct Object_1416BCC60;
struct Object_1416BCC60_1;
struct Object_1416BCC60_2;
struct Object_1416BCC60_3;
struct Object_1416BCC60_4;
struct Object_1416BCC60_5;
struct Object_1416BCC60_6;
struct Object_1416BCC60_7;
struct Object_1416BCC60_8;
struct Object_1416BCC60_9;
struct Object_1416BCC60_10;
struct Object_1416BCC60_11;
struct Object_1416BCC60_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1416BCC60
{
    void* p00;                          // 0x00
};
struct Object_1416BCC60_1
{
    void* p00;                          // 0x00
};
struct Object_1416BCC60_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x117];
    int n180;                           // 0x180
    unsigned char n184;                 // 0x184
};
struct Object_1416BCC60_3
{
    char _unk0x00[0x304];
    int n304;                           // 0x304
    int a308[1];
};
struct Object_1416BCC60_4
{
    int n00;                            // 0x00
};
struct Object_1416BCC60_5
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_6
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_7
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_8
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_9
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_10
{
    void* _unk0x00[2];
};
struct Object_1416BCC60_11
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1416BCC60_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Interface_1416BCC60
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
struct Interface_1416BCC60_1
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
struct Interface_1416BCC60_2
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
struct Interface_1416BCC60_3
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
struct Interface_1416BCC60_4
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
void sub_0000000140367540(char*, char);   // 0x0000000140367540
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000140488AC0(char*, char);   // 0x0000000140488AC0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_00000001416AA5A0(Object_1416AA5A0*, int);   // 0x00000001416AA5A0
void sub_00000001416BEFE0(void*, Object_1416BEFE0_1*, void*);   // 0x00000001416BEFE0
void* sub_00000001416C29F0(void*, void*);   // 0x00000001416C29F0
void* sub_00000001416C4900(void*, void*);   // 0x00000001416C4900
void* sub_00000001416C6180(Object_1416C6180*);   // 0x00000001416C6180
void* sub_00000001416C61E0(void*);   // 0x00000001416C61E0
void* sub_00000001416C63D0(Object_1416C63D0*);   // 0x00000001416C63D0
bool sub_00000001416C63F0(Object_1416C63F0*);   // 0x00000001416C63F0
void* sub_00000001416C6F30(void*, void*);   // 0x00000001416C6F30
void* sub_00000001416C70F0(void*);   // 0x00000001416C70F0
void* sub_00000001416C7270(void*);   // 0x00000001416C7270
void* sub_00000001416C7D20(void*);   // 0x00000001416C7D20

// 0x00000001416BCC60
void sub_00000001416BCC60(Object_1416BCC60_3* pArg1, void* pArg2, int nArg3)
{
    Object_1416BCC60_2* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    if (g_000000014AAE1D71)
    {
        void* pLocal3 = sub_00000001416C6180((Object_1416C6180*)sub_000000014168C990());
        pLocal1 = (Object_1416BCC60_2*)((Object_1416BCC60*)sub_00000001416C4900(pLocal3, (void*)(long long)nArg3))->p00;
    }
    else
    {
        void* pLocal4 = sub_00000001416C61E0(sub_000000014168C990());
        pLocal1 = pLocal4 ? (Object_1416BCC60_2*)((Object_1416BCC60_1*)sub_00000001416C6F30(pLocal4, (void*)(long long)nArg3))->p00 : 0;
    }
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\FriendsRecyclingListWidget.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "friendInfo"))
    {
        return;
    }
    void* pLocal5 = FindDescendant((Widget*)pArg2, "InfoContainer");
    if (pLocal5)
    {
        if (sub_00000001408F4C40(&pLocal1->n184))
        {
            sub_00000001415B0BC0((Object_1415B0BC0*)pLocal5, pArg1->n304);
        }
        else
        {
            sub_00000001415B0BC0((Object_1415B0BC0*)pLocal5, 0);
        }
    }
    void* pLocal6 = FindTile_140496060((Widget*)pArg2, "PresenceGameIcon");
    if (pLocal6)
    {
        if (sub_00000001408F4C40(&pLocal1->n184))
        {
            int nLocal7 = 0;
            unsigned int nLocal8 = 0;
            for (; nLocal8 < 32; ++nLocal8)
            {
                if (pArg1->a308[nLocal8] == ((Object_1416BCC60_4*)sub_00000001416C7D20(&pLocal1->n184))->n00)
                {
                    nLocal7 = nLocal8;
                    break;
                }
            }
            sub_00000001415B7850((Object_1415B7850*)pLocal6, nLocal7);
            ((Interface_1416BCC60*)pLocal6)->vf9(1);
            ((Interface_1416BCC60*)pLocal6)->vf10(1);
        }
        else
        {
            ((Interface_1416BCC60*)pLocal6)->vf9(0);
            ((Interface_1416BCC60*)pLocal6)->vf10(0);
        }
    }
    else
    {
        void* pLocal9 = sub_00000001416C29F0(pArg2, (void*)"PresenceGameIcon");
        if (pLocal9)
        {
            if (sub_00000001408F4C40(&pLocal1->n184))
            {
                sub_00000001416AA5A0((Object_1416AA5A0*)pLocal9, ((Object_1416BCC60_4*)sub_00000001416C7D20(&pLocal1->n184))->n00);
                sub_0000000140367540((char*)pLocal9, 1);
                sub_0000000140488AC0((char*)pLocal9, 1);
            }
            else
            {
                sub_0000000140367540((char*)pLocal9, 0);
                sub_0000000140488AC0((char*)pLocal9, 0);
            }
        }
    }
    void* pLocal10 = sub_000000014069D660(pArg2, (void*)"Name");
    if (pLocal10)
    {
        sub_00000001416BEFE0(pArg1, (Object_1416BEFE0_1*)pLocal1, pLocal10);
    }
    void* pLocal11 = sub_000000014069D660(pArg2, (void*)"Location");
    if (pLocal11)
    {
        ((Interface_1416BCC60_1*)pLocal11)->vf9(!nLocal2 ? true : false);
        ((Interface_1416BCC60_1*)pLocal11)->vf10(!nLocal2 ? true : false);
        if (!sub_00000001403975D0(&pLocal1->n68) && sub_00000001416C63F0((Object_1416C63F0*)pLocal1))
        {
            void* pLocal12 = &pLocal1->n68;
            Object_1416BCC60_5 tLocal13;
            ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tLocal13);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal13);
        }
        else
        {
            if (pLocal1->n08 && sub_00000001416C63F0((Object_1416C63F0*)pLocal1))
            {
                Object_1416BCC60_6 tLocal14;
                from_c_str((Object_140384160*)(&tLocal14), (void*)"Diablo II: Resurrected");
                sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal14);
            }
            else
            {
                if (!pLocal1->n08 && sub_00000001416C63F0((Object_1416C63F0*)pLocal1))
                {
                    Object_1416BCC60_7 tLocal15;
                    from_c_str((Object_140384160*)(&tLocal15), StrGetStringByKey(Object_140384160((void*)"OnlineButton")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal15);
                }
                else
                {
                    if (pLocal1->n180 == 2)
                    {
                        Object_1416BCC60_8 tLocal16;
                        from_c_str((Object_140384160*)(&tLocal16), StrGetStringByKey(Object_140384160((void*)"Busy")));
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal16);
                    }
                    else
                    {
                        if (pLocal1->n180 == 1)
                        {
                            Object_1416BCC60_9 tLocal17;
                            from_c_str((Object_140384160*)(&tLocal17), StrGetStringByKey(Object_140384160((void*)"Away")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal17);
                        }
                        else
                        {
                            Object_1416BCC60_10 tLocal18;
                            from_c_str((Object_140384160*)(&tLocal18), StrGetStringByKey(Object_140384160((void*)"Offline")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal18);
                        }
                    }
                }
            }
        }
    }
    void* pLocal19 = FindTile_140496060((Widget*)pArg2, "OnlineStatusImage");
    if (pLocal19)
    {
        ((Interface_1416BCC60_2*)pLocal19)->vf9(!nLocal2 ? true : false);
        ((Interface_1416BCC60_2*)pLocal19)->vf10(!nLocal2 ? true : false);
        void* pLocal20 = sub_00000001416C63D0((Object_1416C63D0*)sub_000000014168C990());
        Object_1416BCC60_11* pLocal21 = (Object_1416BCC60_11*)sub_00000001416C70F0(pLocal20);
        void* pLocal22 = sub_00000001416C7270(pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_1416BCC60_11*)(&pLocal21->n18))
        {
            Object_1416BCC60_12* pLocal23 = (Object_1416BCC60_12*)pLocal21;
            if (pLocal1->n180 == pLocal23->n00)
            {
                sub_00000001415B7850((Object_1415B7850*)pLocal19, pLocal23->n04);
            }
        }
    }
    void* pLocal24 = sub_00000001406A2C30(pArg2, (void*)"AcceptInvite");
    if (pLocal24)
    {
        ((Interface_1416BCC60_3*)pLocal24)->vf9(0);
        ((Interface_1416BCC60_3*)pLocal24)->vf10(0);
    }
    void* pLocal25 = sub_00000001406A2C30(pArg2, (void*)"RejectInvite");
    if (pLocal25)
    {
        ((Interface_1416BCC60_4*)pLocal25)->vf9(0);
        ((Interface_1416BCC60_4*)pLocal25)->vf10(0);
    }
}
