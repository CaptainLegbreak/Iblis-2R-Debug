// Source/D2Client/Game/OnlineServices.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include <new>
#include "D2UI/UISystem.h"
#include "blz/string.h"
#include "blz/string_view.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct Both_1403F6960;
struct Buffer;
struct FJSONUtils;
struct Inner_141321170;
struct LootFilterString;
struct Name_14035B680;
struct Object_140354060;
struct Object_140355A80;
struct Object_140355D20;
struct Object_140356B90;
struct Object_1403F6720;
struct Object_1403F67A0;
struct Object_1403F6960;
struct Object_1403F6960_1;
struct Object_1403F6A10;
struct Object_1403FB030;
struct Object_1403FB3D0;
struct Object_1403FBFC0_1;
struct Object_1403FC060;
struct Object_1403FC0D0_inF6A10;
struct Object_1403FD780_1;
struct Object_1403FD780_2;
struct Object_1403FD780_3;
struct Object_140400050;
struct Object_1404004A0;
struct Object_141321170_1403FCB70;
struct Shared_141321170;
struct Text_1403FBA00;
struct Type_1403F7960;
struct Type_1403F7A80;
struct Type_1403F7CC0;
struct Type_1403F7F00;
struct Value_1403353E0;
struct Value_140383FB0;
struct Value_1403FBAB0;
struct sub_0000000140064930_Slot;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};

struct Object_1403F6960
{
    long long _unk0x00[3];
};
struct Object_1403F6960_1
{
    long long _unk0x00[7];
};
struct Both_1403F6960 : Object_1403F6960, Object_1403F6960_1 {};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x00000001403FC790
    void* _unk0x00[1];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Name_14035B680
{
    Name_14035B680();
    char _unk0x00[0x88];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1403F6720
{
    char _unk0x00[0x120];
};
struct Object_1403F67A0
{
    char _unk0x00[0x120];
};
struct Object_1403F6A10
{
    char _unk0x00;
};
struct Object_1403FB030
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                      // 0x10
};
struct Object_1403FB3D0
{
    Object_1403FB3D0(void*);   // 0x00000001403FB3D0
    Object_1403FB3D0(const Object_1403FB3D0&);
    void* _unk0x00[5];
};
struct Object_1403FBFC0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1403FC060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                 // 0x118
};
struct Object_1403FC0D0_inF6A10
{
    char _unk0x00[0x120];
};
struct Object_1403FD780_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x1C];
    int n28;                            // 0x28
};
struct Object_1403FD780_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x6];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    int n68;                            // 0x68
};
struct Object_1403FD780_3
{
    char _unk0x00[0x30];
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
};
struct Object_140400050
{
    char _unk0x00[0x120];
};
struct Object_1404004A0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141321170_1403FCB70
{
    ~Object_141321170_1403FCB70();   // 0x00000001403FCB70
    void* _unk0x00[1];
};
struct Shared_141321170
{
    ~Shared_141321170();   // 0x00000001403FCA30
    void* _unk0x00[1];
};
struct Text_1403FBA00
{
    char _unk0x00[0x30];
};
struct Type_1403F7960
{
    Type_1403F7960(void*, void*, void*);   // 0x00000001403FABC0
    // iblis: differs a constructor
    Type_1403F7960(const Type_1403F7960&);
    void* _unk0x00[7];
};
struct Type_1403F7A80
{
    Type_1403F7A80(void*, unsigned char*, unsigned char*, unsigned char*, void*, int*, unsigned char*, void**, void*);   // 0x00000001403FAE80
    // iblis: differs a constructor
    Type_1403F7A80(const Type_1403F7A80&);
    void* _unk0x00[19];
};
struct Type_1403F7CC0
{
    Type_1403F7CC0(void*, void*, void*);   // 0x00000001403FB2B0
    // iblis: differs a constructor
    Type_1403F7CC0(const Type_1403F7CC0&);
    void* _unk0x00[7];
};
struct Type_1403F7F00
{
    Type_1403F7F00(void**, unsigned char*, void*);   // 0x00000001403FB490
    // iblis: differs a constructor
    Type_1403F7F00(const Type_1403F7F00&);
    void* _unk0x00[7];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_140383FB0
{
    Value_140383FB0(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a constructor
    ~Value_140383FB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct Value_1403FBAB0
{
    Value_1403FBAB0(void*);   // 0x00000001403FBAB0
    // iblis: differs a constructor
    ~Value_1403FBAB0();   // 0x0000000140386330
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[280];
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern unsigned char g_0000000145BDF153;   // 0x0000000145BDF153
extern char g_0000000145BDF14A[];   // 0x0000000145BDF14A
extern char g_0000000145BDF14B[];   // 0x0000000145BDF14B
extern char g_0000000145BDF152[];   // 0x0000000145BDF152
extern char g_0000000145BDF388[];   // 0x0000000145BDF388
extern char g_0000000145BDF398[];   // 0x0000000145BDF398
extern unsigned char g_0000000149D3AA00;   // 0x0000000149D3AA00
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

namespace By_FD780
{
Name_14035B680 sub_000000014035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}


static void* sub_00000001403F6A10(void* pArg1);
static void* sub_00000001403F6C40(void* pArg1);
static void sub_00000001403FE860(void* pArg1, void* pArg2, void* pArg3, void* pArg4);


// 0x00000001403F6720
bool sub_00000001403F6720()
{
    Object_1403F6720 tLocal1;
    bool bLocal2 = !sub_00000001403975D0(sub_00000001403F6C40(&tLocal1));
    sub_0000000140386330(&tLocal1);
    return bLocal2;
}

// 0x00000001403F67A0
unsigned char sub_00000001403F67A0()
{
    if (!sub_00000001403F6720())
        return 0;
    if (sub_0000000140336690())
    {
    }
    else
    {
        Object_1403F67A0 tLocal1;
        sub_00000001403F6C40(&tLocal1);
        bool bLocal2 = false;
        if (!sub_00000001403975D0(&tLocal1))
        {
            bLocal2 = sub_000000014370B6C0(0, c_str(&tLocal1));
            if (bLocal2)
                sub_00000001436ED470(OsGetMainWindow());
        }
        bool bLocal3 = bLocal2;
        sub_0000000140386330(&tLocal1);
        return bLocal3;
    }
    return 0;
}

// 0x00000001403F6860
void* sub_00000001403F6860(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal5 = StrGetStringByKey(blz::string_view("MissingEntitlement"));
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal2);
    switch (Byte(nArg2))
    {
    case Byte(0):
        sub_00000001403D8E40(&tLocal6, 10);
        sub_00000001403FEA90(&tLocal6, StrGetStringByKey(blz::string_view("RotWLong")));
    }
    sub_0000000140335390(pArg1, &tLocal6);
    FreeBuffer(tLocal6);
    return pArg1;
}

// What an online event is handed to.
extern long long g_0000000145BDF2F8;   // 0x0000000145BDF2F8
// iblis: differs a number, the biggest a long long holds
struct OnlineListenerBase
{
    OnlineListenerBase(int nKind) : nKind(nKind), n10(g_0000000145BDF2F8), fnEvent(nullptr) {}
    virtual ~OnlineListenerBase() = default;

    int nKind;                              // 0x08
    long long n10;                          // 0x10
    blz::function<void(Object_1403FD780_1*)> fnEvent;       // 0x18
};
struct OnlineListener : OnlineListenerBase
{
    OnlineListener() : OnlineListenerBase(1), b40(false) {}
    ~OnlineListener() override {}

    bool b40;                               // 0x40
};
struct OnlineText
{
    OnlineText(const OnlineText& x);        // 0x00000001403FBA00
    OnlineText(OnlineText&& x);             // 0x00000001403FB9B0
    ~OnlineText();                          // 0x00000001403FC790

    long long a00[6];                       // 0x00
};

// 0x00000001403F6960
void sub_00000001403F6960(OnlineCallback fnCallback)
{
    OnlineListener tListener;
    tListener.fnEvent = blz::function<void(Object_1403FD780_1*)>([fnCallback](Object_1403FD780_1* pEvent) {
        blz::string sText;
        unsigned char bOnline = (unsigned char)sub_0000000143C5C820(pEvent, &sText);
        if (pEvent->n08 == 1)
        {
            g_0000000149D3AA00 = 0;
            unsigned char n30 = 0;
            unsigned char n31 = 0;
            unsigned char bCode12 = pEvent->n28 == 12 ? 1 : 0;
            Object_1403FD780_2* pLogin = (Object_1403FD780_2*)pEvent;
            if (pLogin)
            {
                n30 = pLogin->n30;
                n31 = pLogin->n31;
            }
            OnlineText tReason(*(const OnlineText*)&pLogin->n38);
            unsigned int nCode = pLogin->n68;
            sub_000000014158FF60([sText, bCode12, bOnline, n30, tReason, nCode, n31, pEvent, fnCallback]() {
                unsigned char nFailed = 0;
                blz::string sError(sText);
                if (!bCode12 && (bOnline || n30))
                {
                    if (!sub_0000000140336690())
                    {
                        int nLocal3 = (int)sub_0000000140363840((void*)&tReason);
                        void* pLocal4 = c_str((void*)&tReason);
                        int nLocal5 = sub_000000014199C060();
                        sub_000000014199DDA0(nLocal5, pLocal4, nLocal3);
                    }
                    if (sub_0000000141592090())
                        sub_0000000140F6E2D0((void*)(unsigned long long)nCode);
                }
                else if (bCode12)
                {
                    sub_000000014158EA90();
                    nFailed = 1;
                }
                else if (!n31)
                {
                    sub_000000014158EA90();
                    nFailed = 1;
                }
                else
                {
                    if (!n30)
                    {
                        sub_000000014158EA90();
                        if (!sub_0000000143C5C720())
                            sub_0000000140387B90((LootFilterString*)&sError, StrGetStringByKey(blz::string_view("GoOnlineNotification")));
                    }
                    Object_140356B90 tLocal6;
                    sub_0000000140385CB0((D2WidgetMessageStrc*)(&tLocal6));
                    sub_0000000141590370(c_str(&sError), StrGetStringByKey(blz::string_view("strOk")), &tLocal6, 0);
                    sub_0000000140356B90(&tLocal6);
                    nFailed = 1;
                }
                OnlineResult tResult;
                tResult.nEvent = pEvent->n08;
                tResult.n04 = bOnline;
                tResult.n05 = n30;
                tResult.n06 = nFailed;
                tResult.szError = (const char*)c_str(&sError);
                fnCallback(tResult);
            });
        }
        else
        {
            if (pEvent->n08 == 2)
            {
                if (bOnline)
                {
                    Object_1403FD780_3* pLocal10 = (Object_1403FD780_3*)pEvent;
                    if (g_0000000149D3AA00)
                    {
                        pLocal10->n40 = 1;
                    }
                    else
                    {
                        if (pLocal10->n30 > 0)
                        {
                            char aLocal12[288];
                            void* pLocal11 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal12, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetLoginsInQueue", (void*)16));
                            UISystem::Broadcast((D2WidgetMessageStrc*)sub_00000001403FA2D0(pLocal11, &pLocal10->n30));
                            sub_0000000140356B90((Object_140356B90*)aLocal12);
                            char aLocal14[288];
                            void* pLocal13 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal14, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetLogonQueueEstimate", (void*)21));
                            UISystem::Broadcast((D2WidgetMessageStrc*)sub_00000001403FA370(pLocal13, &pLocal10->n38));
                            sub_0000000140356B90((Object_140356B90*)aLocal14);
                        }
                        else
                        {
                            char aLocal16[288];
                            void* pLocal15 = ((void*(*)(Object_140355A80*, Name_14035B680, Name_14035B680))sub_0000000140355A80)((Object_140355A80*)aLocal16, By_FD780::sub_000000014035B680((void*)"BlockingPanelMessage", (void*)20), By_FD780::sub_000000014035B680((void*)"SetMode", (void*)7));
                            int nLocal17 = 0;
                            UISystem::Broadcast((D2WidgetMessageStrc*)sub_00000001403FA320(pLocal15, &nLocal17));
                            sub_0000000140356B90((Object_140356B90*)aLocal16);
                        }
                    }
                    OnlineResult tResult;
                    tResult.nEvent = pEvent->n08;
                    tResult.n04 = bOnline;
                    tResult.n05 = 0;
                    tResult.n06 = 0;
                    tResult.szError = nullptr;
                    fnCallback(tResult);
                }
                else
                {
                    sub_000000014158FF60([pEvent, bOnline, fnCallback]() {
                        Object_140356B90 tLocal1;
                        sub_0000000140385CB0((D2WidgetMessageStrc*)(&tLocal1));
                        void* pOk = StrGetStringByKey(blz::string_view("strOk"));
                        void* pText = StrGetStringByKey(blz::string_view("strcantconnectserver"));
                        sub_0000000141590370(pText, pOk, &tLocal1, 0);
                        sub_0000000140356B90(&tLocal1);
                        OnlineResult tResult;
                        tResult.nEvent = pEvent->n08;
                        tResult.n04 = bOnline;
                        tResult.n05 = 0;
                        tResult.n06 = 1;
                        tResult.szError = nullptr;
                        fnCallback(tResult);
                    });
                }
            }
            else
            {
                if (pEvent->n08 == 3)
                {
                    sub_000000014158FF60([bOnline, pEvent, fnCallback]() {
                        unsigned char nFailed = 0;
                        if (bOnline)
                        {
                            sub_0000000141979FB0(0, [pEvent, bOnline, nFailed, fnCallback]() {
                                Object_140356B90 tLocal1;
                                void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                                UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"EULAModal"));
                                sub_0000000140356B90(&tLocal1);
                                OnlineResult tResult;
                                tResult.nEvent = pEvent->n08;
                                tResult.n04 = bOnline;
                                tResult.n05 = 0;
                                tResult.n06 = nFailed;
                                tResult.szError = nullptr;
                                fnCallback(tResult);
                            });
                            return;
                        }
                        D2WidgetMessageStrc tMessage;
                        sub_0000000140385CB0(&tMessage);
                        void* pOk = StrGetStringByKey(blz::string_view("strOk"));
                        void* pText = StrGetStringByKey(blz::string_view("strcantconnectserver"));
                        sub_0000000141590370(pText, pOk, &tMessage, 0);
                        sub_0000000140356B90((Object_140356B90*)(&tMessage));
                        nFailed = 1;
                        OnlineResult tResult;
                        tResult.nEvent = pEvent->n08;
                        tResult.n04 = bOnline;
                        tResult.n05 = 0;
                        tResult.n06 = nFailed;
                        tResult.szError = nullptr;
                        fnCallback(tResult);
                    });
                }
                else
                {
                    if (pEvent->n08 == 4)
                    {
                        sub_000000014158FF60([bOnline, pEvent, fnCallback]() {
                            unsigned char nFailed = 0;
                            if (bOnline)
                            {
                                sub_0000000141979FB0(0, [pEvent, bOnline, nFailed, fnCallback]() {
                                    Object_140356B90 tLocal1;
                                    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                                    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"AccountLinkingModal"));
                                    sub_0000000140356B90(&tLocal1);
                                    Object_1403FC100 tLocal3;
                                    sub_00000001403FC100((Object_1403FC100*)(&tLocal3));
                                    bool bLocal4 = sub_0000000143C65650(&tLocal3);
                                    if (bLocal4)
                                    {
                                        void* pLocal5 = sub_0000000141998340();
                                        sub_0000000141998460(pLocal5, &tLocal3.n118);
                                        sub_0000000141998870(pLocal5, []() {
                                            LogWrite((void*)"OnlineServices", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\OnlineServices.cpp", 381, (void*)"Overlay is hidden");
                                            sub_0000000143C656C0();
                                        });
                                    }
                                    OnlineResult tResult;
                                    tResult.nEvent = pEvent->n08;
                                    tResult.n04 = bOnline;
                                    tResult.n05 = 0;
                                    tResult.n06 = nFailed;
                                    tResult.szError = nullptr;
                                    fnCallback(tResult);
                                    sub_00000001403FCAB0(&tLocal3);
                                });
                                return;
                            }
                            D2WidgetMessageStrc tMessage;
                            sub_0000000140385CB0(&tMessage);
                            void* pOk = StrGetStringByKey(blz::string_view("strOk"));
                            void* pText = StrGetStringByKey(blz::string_view("strcantconnectserver"));
                            sub_0000000141590370(pText, pOk, &tMessage, 0);
                            sub_0000000140356B90((Object_140356B90*)(&tMessage));
                            nFailed = 1;
                            OnlineResult tResult;
                            tResult.nEvent = pEvent->n08;
                            tResult.n04 = bOnline;
                            tResult.n05 = 0;
                            tResult.n06 = nFailed;
                            tResult.szError = nullptr;
                            fnCallback(tResult);
                        });
                    }
                }
            }
        }
    });
    sub_0000000143C5C7F0(&tListener);
}

// 0x00000001403F6A10
static void* sub_00000001403F6A10(void* pArg1)
{
    Object_1403FC0D0_inF6A10 tLocal1;
    sub_00000001403FC0D0((Object_1403F6C40*)(&tLocal1), g_0000000145BDF153);
    Object_1403FC0D0_inF6A10 tLocal2;
    sub_00000001403FC0D0((Object_1403F6C40*)(&tLocal2), g_0000000145BDF153);
    Object_1403FC0D0_inF6A10 tLocal3;
    sub_00000001403FC0D0((Object_1403F6C40*)(&tLocal3), g_0000000145BDF153);
    Buffer tLocal4;
    InlineString16(&tLocal4);
    sub_0000000143C5D3F0(&tLocal4);
    if (!sub_00000001403975D0(&tLocal4))
    {
        Object_140354060 tLocal5;
        sub_0000000140354060(&tLocal5, nullptr, (void*)0x400, nullptr);
        void* pLocal6 = sub_000000014033EFC0(&tLocal4);
        void* pLocal7 = c_str(&tLocal4);
        LoadDocument((FJSONUtils*)(&tLocal5), pLocal7, pLocal6, (void*)"unknown file");
        Object_1403F6A10 tLocal8 = {};
        void* pLocal9;
        sub_000000014035CE50(&tLocal5, &pLocal9, (void*)"rotw");
        void* pLocal10;
        void* pLocal11 = &pLocal10;
        void* pLocal12;
        if (sub_0000000140357070(&pLocal9, *(void**)sub_00000001403541B0((void**)pLocal11, (void**)View(&tLocal5, &pLocal12))))
        {
            void* pLocal13 = &((Object_14035C9C0*)sub_00000001403574D0(&pLocal9))->n10;
            void* pLocal14;
            sub_00000001403FF9C0(pLocal13, &pLocal14);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"phoenix", &tLocal1);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"steam", &tLocal2);
            sub_00000001403FE860(&tLocal8, &pLocal14, (void*)"ubi", &tLocal3);
            sub_00000001403FC450(&pLocal14);
        }
        sub_0000000140355D20((Object_140355D20*)(&tLocal5));
    }
    sub_00000001403FC230((Object_1403FC230*)pArg1, (Object_1403FC230*)(&tLocal1));
    FreeBuffer(tLocal4);
    sub_00000001403FCB70(&tLocal1);
    return pArg1;
}

// 0x00000001403F6C40
static void* sub_00000001403F6C40(void* pArg1)
{
    Object_1403F6C40 tLocal1;
    sub_00000001403F6A10(&tLocal1);
    int nLocal2 = sub_000000014197C4A0();
    switch (nLocal2)
    {
    case 0:
    {
        void* pLocal3 = (void*)"https://shop.battle.net/product/diablo_ii_resurrected_reign_of_the_warlock";
            unsigned char nLocal4;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal1) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal1)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal3, sub_0000000140335370(&nLocal4))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 2:
    {
        void* pLocal5 = g_0000000145BDF14A;
            Object_1403F6C40 tLocal6;
            unsigned char nLocal7;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal6) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal6)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal5, sub_0000000140335370(&nLocal7))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    case 3:
    {
        void* pLocal8 = g_0000000145BDF14B;
            Object_1403F6C40 tLocal9;
            unsigned char nLocal10;
        sub_00000001403FBA60(pArg1, (void*)&(sub_0000000140400720(&tLocal9) ? *(const Value_1403FBAB0*)(void*)&(const Value_1403FBAB0&)Value_1403FBAB0(sub_00000001404008F0(&tLocal9)) : *(const Value_1403FBAB0*)(void*)&(const Value_140383FB0&)Value_140383FB0(pLocal8, sub_0000000140335370(&nLocal10))));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
    default:
        unsigned char nLocal11;
        ((Value_140383FB0*)pArg1)->Value_140383FB0::Value_140383FB0(g_0000000145BDF152, sub_0000000140335370(&nLocal11));
        ((Object_141321170_1403FCB70*)(&tLocal1))->Object_141321170_1403FCB70::~Object_141321170_1403FCB70();
        return pArg1;
    }
}

// 0x00000001403FBFC0
void* sub_00000001403FBFC0(Object_1403F6C40* pArg1, Object_1403FBFC0_1* pArg2)
{
    pArg1->n118 = pArg2->n118;
    if (pArg1->n118)
    {
        Object_1403FBFC0_1* pLocal1 = pArg2;
        void* pLocal2 = operator new(280, &pArg1->n00);
        void* pLocal3 = sub_00000001403FA9D0(pLocal1);
        sub_00000001403FBA60(pLocal2, pLocal3);
    }
    return pArg1;
}

// 0x00000001403FC060
void* sub_00000001403FC060(Object_1403FC060* pArg1, void* pArg2)
{
    pArg1->n118 = 1;
    void* pLocal1 = operator new(280, &pArg1->n00);
    void* pLocal2 = sub_00000001403FA9D0(pArg2);
    sub_00000001403FBA60(pLocal1, pLocal2);
    return pArg1;
}

// 0x00000001403FC0D0
void* sub_00000001403FC0D0(Object_1403F6C40* pArg1, unsigned char nArg2)
{
    pArg1->n118 = 0;
    return pArg1;
}

// 0x00000001403FC100
void* sub_00000001403FC100(Object_1403FC100* pThis)
{
    sub_00000001403FBB10(pThis->a00);
    sub_00000001403FBB10(((char*)&pThis->n118));
    Text_1404B0220(pThis->a230);
    return pThis;
}

// 0x00000001403FC230
void* sub_00000001403FC230(Object_1403FC230* pArg1, Object_1403FC230* pArg2)
{
    Object_1403FC230* pLocal1 = pArg1;
    sub_00000001403FBFC0((Object_1403F6C40*)pLocal1, (Object_1403FBFC0_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n120;
    sub_00000001403FBFC0((Object_1403F6C40*)pLocal2, (Object_1403FBFC0_1*)(&pArg2->n120));
    void* pLocal3 = &pArg1->n240;
    sub_00000001403FBFC0((Object_1403F6C40*)pLocal3, (Object_1403FBFC0_1*)(&pArg2->n240));
    return pArg1;
}

// 0x00000001403FE860
static void sub_00000001403FE860(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403F81E0(pArg4, gszEmptyAssertText);
    if (!sub_00000001403FA0E0(pArg2, pArg3, sub_00000001404008F0(pArg4), 0))
        sub_0000000140400740(pArg4);
}

// 0x00000001403FF7F0
void* sub_00000001403FF7F0(Object_1403FF7F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014035CE50(pLocal1, pArg2, pArg3);
    return pArg2;
}

// 0x00000001403FFC80
bool sub_00000001403FFC80()
{
    unsigned char nLocal1 = (unsigned char)sub_0000000143C5DD70();
    unsigned char nLocal3;
    bool nLocal2 = sub_0000000143C5DD80({ (void const*)"rotw-dlc", (unsigned long long)sub_0000000140335370(&nLocal3) }, nLocal1) || GetGlobalInitParams().enablerotw;
    return (bool)nLocal2;
}

// 0x0000000140400050
void* sub_0000000140400050(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_140400050 tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140383FB0(&tLocal4, pLocal3, pLocal2));
    sub_0000000140386330(&tLocal4);
    return pArg2;
}

// 0x00000001404004A0
void sub_00000001404004A0(Object_1404004A0* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 16);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403FC310, 0x00000001403FC360, 0x00000001403FCAB0, 0x00000001403FCB70, 0x00000001403FFE80
