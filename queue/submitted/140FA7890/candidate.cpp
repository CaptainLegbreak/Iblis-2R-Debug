// iblis: std:c++17
#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14041E750;
struct Object_140F810B0;
struct Object_140F82270;
struct Object_140FAAB10;
struct Object_140FAACC0;
struct Object_140FAB020;
struct Object_140FAB180;
struct Object_140FAB280;
struct Object_140FABDF0;
struct Object_140FABEF0_2;
struct Object_140FAECC0;
struct Object_140FB0B50;
struct Object_140FB2F70_1;
struct Object_140FB3070_1;
struct Object_14158E890_2;
struct Object_14161B270;
struct Widget;
struct Object_140FA7890;
struct Object_140FA7890_1;
struct Object_140FA7890_2;
struct Object_140FA7890_3;
struct Object_140FA7890_4;
struct Object_140FA7890_5;
struct Object_140FA7890_6;
struct Object_140FA7890_7;
struct Object_140FA7890_8;
struct Object_140FA7890_9;
struct Object_140FA7890_10;
struct Object_140FA7890_11;
struct Object_140FA7890_12;
struct Object_140FA7890_13;
struct Object_140FA7890_14;
struct Object_140FA7890_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FA7890
{
    void* _unk0x00[17];
};
struct Object_140FA7890_1 : Object_140FA7890
{
    char _more[8];
};
struct Object_140FA7890_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140FA7890_3
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    char _unk0x170[0x10];
    void* p180;                         // 0x180
    char _unk0x188[0xE8C];
    int n1014;                          // 0x1014
    unsigned char n1018;                // 0x1018
    char _unk0x1019[0x27];
    unsigned char n1040;                // 0x1040
    char _unk0x1041[0x77];
    void* p10B8;                        // 0x10B8
    char _unk0x10C0[0x39];
    unsigned char n10F9;                // 0x10F9
    char _unk0x10FA[0x1];
    unsigned char n10FB;                // 0x10FB
};
struct Object_140FA7890_4
{
    char _unk0x00[0x3D];
};
#pragma pack(push, 1)
struct Object_140FA7890_5
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_140FA7890_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x110];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0xCCE];
    unsigned char aDF0[3];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_140FA7890_7
{
    char _unk0x00[0x101];
    unsigned char n101;                 // 0x101
    unsigned char n102;                 // 0x102
    bool n103;                          // 0x103
    char _unk0x104[0x3C];
};
struct BugReport
{
    int nKind;                          // 0x000
    char _unk0x004[0xC];
    char szGameName[0x100];             // 0x010
};
struct Object_140FA7890_8
{
    void* _unk0x00[3];
};
struct Object_140FA7890_9
{
    int n00;                            // 0x00
};
struct Object_140FA7890_10
{
    char _unk0x00[0x122];
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_140FA7890_11
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_140FA7890_12
{
    long long _unk0x00[12];
};
struct Object_140FA7890_13
{
    int n00;                            // 0x00
};
struct Object_140FA7890_14
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140FA7890_15
{
    long long _unk0x00[32];
};
struct Interface_140FA7890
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

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
extern char g_0000000145D99051[];   // 0x0000000145D99051
extern char g_0000000145D99052[];   // 0x0000000145D99052
extern char g_0000000145D9905B[];   // 0x0000000145D9905B
extern char g_000000014A89E4B0[];   // 0x000000014A89E4B0
extern char g_000000014A89EF98[];   // 0x000000014A89EF98
extern char g_000000014A89EFA0[];   // 0x000000014A89EFA0
extern char g_000000014A89EFD8[];   // 0x000000014A89EFD8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140355A80(Object_140355A80*, Object_140FA7890, Object_140FA7890);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
struct UiMessage
{
    UiMessage(Object_140FA7890, Object_140FA7890);   // 0x0000000140355A80
    UiMessage();   // 0x0000000140385CB0
    ~UiMessage();   // 0x0000000140356B90
    void* Add(void*);   // 0x0000000140390D80
    char _unk0x000[288];
};
Object_140FA7890_1 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool Equals(void*, void*);   // 0x00000001403670A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_000000014040F370(void*);   // 0x000000014040F370
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* value(void*);   // 0x00000001405628F0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
// iblis: differs the library's own name and prototype
void* sub_0000000140699950(void*);   // 0x0000000140699950
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
unsigned char sub_0000000140906580(int);   // 0x0000000140906580
unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0
void* sub_0000000140F810B0(Object_140F810B0*, void*, unsigned char, void*, void*, void*, int);   // 0x0000000140F810B0
void sub_0000000140F82270(Object_140F82270*);   // 0x0000000140F82270
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
void* sub_0000000140FAA970(void*);   // 0x0000000140FAA970
void sub_0000000140FAAA50(void*, void*);   // 0x0000000140FAAA50
void sub_0000000140FAAB10(void*, Object_140FAAB10*);   // 0x0000000140FAAB10
void sub_0000000140FAACC0(Object_140FAACC0*, unsigned char);   // 0x0000000140FAACC0
bool sub_0000000140FAB020(Object_140FAB020*, char*, void*);   // 0x0000000140FAB020
void sub_0000000140FAB180(Object_140FAB180*, int, unsigned char);   // 0x0000000140FAB180
void sub_0000000140FAB280(Object_140FAB280*, int, unsigned char);   // 0x0000000140FAB280
bool sub_0000000140FABDF0(Object_140FABDF0*);   // 0x0000000140FABDF0
void sub_0000000140FABEF0(Object_140FABEF0_2*);   // 0x0000000140FABEF0
int sub_0000000140FAC300(int);   // 0x0000000140FAC300
void sub_0000000140FADF40(void*, void*);   // 0x0000000140FADF40
void sub_0000000140FAE110(void*, void*);   // 0x0000000140FAE110
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
void* sub_0000000140FAECC0(Object_140FAECC0*, void*);   // 0x0000000140FAECC0
void* sub_0000000140FAF440(void*, void*, void*, void*);   // 0x0000000140FAF440
int sub_0000000140FAF850(void*, const int&);   // 0x0000000140FAF850
// iblis: differs the second one is read through a reference, here to a constant
void* sub_0000000140FB0B50(Object_140FB0B50*);   // 0x0000000140FB0B50
void* sub_0000000140FB2DA0(void*);   // 0x0000000140FB2DA0
void* sub_0000000140FB2F70(Object_140FB2F70_1*);   // 0x0000000140FB2F70
void sub_0000000140FB3070(Object_140FB3070_1*, void*);   // 0x0000000140FB3070
void* sub_0000000140FB33B0(void*);   // 0x0000000140FB33B0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void* sub_00000001415B20E0(void*);   // 0x00000001415B20E0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40
void* sub_0000000141600E50(void*);   // 0x0000000141600E50
void sub_000000014161B270(Object_14161B270*, int);   // 0x000000014161B270
bool sub_00000001419FC520(int);   // 0x00000001419FC520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the library's own name and prototype
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
// iblis: differs the caller takes one byte
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void* sub_0000000143C64790();   // 0x0000000143C64790
void* sub_0000000143EC2570();   // 0x0000000143EC2570

// 0x0000000140FA7890
void sub_0000000140FA7890(Object_140FA7890_3* pArg1, Object_140FA7890_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140FA7890_7 tLocal8;
    if (Equals(pLocal1, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"GamesList", (void*)9)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case -6763924782309466903:
            sub_0000000140FAACC0((Object_140FAACC0*)pArg1, 1);
            break;
        case 1216448055394035027:
        {
            if (pArg1->p168 && sub_0000000141600E50(pArg1->p168))
            {
                void* pLocal2 = pArg1->p168;
                sub_0000000141600C40(pLocal2, 1);
                char aLocal4[61] = {};
                    char aLocal3[61];
                __stosb((unsigned char*)aLocal3, 0, 61);
                if (sub_0000000140FAB020((Object_140FAB020*)pArg1, (char*)(aLocal4), (void*)61))
                {
                    ((Object_140FA7890_5*)GetGlobalInitParams())->n39 = 2;
                    Object_140FA7890_6* pLocal5 = (Object_140FA7890_6*)sub_0000000140F53D60();
                    if (pLocal5)
                    {
                        int nLocal6 = pLocal5->aDF0[(unsigned int)pLocal5->nDF3];
                        unsigned char nLocal7 = sub_0000000140906580(nLocal6);
                        if (sub_00000001419FC520(nLocal7))
                        {
                            sub_0000000140F810B0((Object_140F810B0*)(&tLocal8), pLocal5->p08, pLocal5->n120, aLocal4, aLocal3, g_0000000145D99051, pLocal5->n121);
                            tLocal8.n101 = 1;
                            tLocal8.n102 = sub_000000014041E750((Object_14041E750*)sub_0000000143EC2570()) ? true : false;
                            tLocal8.n103 = !(char)aLocal3[0];
                            void* pLocal9 = pArg1;
                            void* pLocal10 = (void*)sub_0000000140FAAA50;
                                Object_140FA7890_8 tLocal11;
                            sub_0000000140FAE110((char*)&tLocal8 + 24, sub_0000000140FAF440(&tLocal11, &pLocal10, &pLocal9, g_0000000145D9905B));
                            sub_0000000143C5C7F0(&tLocal8);
                            sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"JoiningGame")));
                            pArg1->n10F9 = 1;
                            sub_0000000140F82270((Object_140F82270*)(&tLocal8));
                        }
                        else
                        {
                                UiMessage tMessage12;
                            void* pLocal13 = StrGetStringByKey(Object_140384160((void*)"strOk"));
                            void* pLocal14 = StrGetStringByKey(Object_140384160((void*)"DataNotDownloaded"));
                            sub_0000000141590370(pLocal14, pLocal13, &tMessage12, 0);
                        }
                    }
                    else
                    {
                        LogWrite("\"GameListPanel\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\GameListPanel.cpp", 493, "JoinGame Failed -- No character was selected.");
                    }
                }
            }
            break;
        }
        case 4848733274826540376:
        {
            int nLocal16 = 1 << sub_0000000143A6B4B0((char const*)((Object_140F86460*)pArg2)->sub_0000000140F86460()) ^ sub_0000000140FAF850(g_000000014A89EFA0, 0);
            sub_0000000140FAB180((Object_140FAB180*)pArg1, nLocal16, 1);
            break;
        }
        case 109082163652992273:
            sub_0000000140FADF40(g_000000014A89EF98, sub_00000001404C5B80(pArg2));
            break;
        case -8653331697489571068:
            sub_0000000140387B90((LootFilterString*)g_000000014A89EFD8, ((Object_140F86460*)pArg2)->sub_0000000140F86460());
            sub_0000000140FABEF0((Object_140FABEF0_2*)pArg1);
            sub_0000000140FAA970(pArg1);
            break;
        case 2969399292700487443:
        {
            sub_0000000140387B90((LootFilterString*)g_000000014A89EFD8, g_0000000145D99052);
            sub_0000000140FABEF0((Object_140FABEF0_2*)pArg1);
            int nLocal17 = pArg1->n1014 - 1;
            sub_00000001406A28F0(g_000000014A89EF98, &nLocal17);
            void* pLocal18 = sub_0000000140FAE950(pArg1, (void*)"PingFilter");
            if (pLocal18)
            {
                sub_000000014161B270((Object_14161B270*)pLocal18, ((Object_140FA7890_9*)value(g_000000014A89EF98))->n00);
            }
            Object_140FA7890_10* pLocal19 = (Object_140FA7890_10*)sub_0000000140F53D60();
            if (pLocal19)
            {
                int nLocal20 = 1;
                if (sub_0000000140BE1340(pLocal19->n122, pLocal19->n124))
                {
                    nLocal20 |= 4;
                }
                if (sub_0000000140BE13D0(pLocal19->n122, pLocal19->n124))
                {
                    nLocal20 |= 2;
                }
                sub_0000000140450F60(g_000000014A89EFA0);
                sub_0000000140FAB180((Object_140FAB180*)pArg1, nLocal20, 1);
            }
            break;
        }
        case -3030466431433664441:
        {
            if (sub_0000000140FB33B0(g_000000014A89E4B0) < (void*)30)
            {
                unsigned char nLocal21 = 0;
                void* pLocal22 = g_000000014A89E4B0;
                Object_140FA7890_11* pLocal23 = (Object_140FA7890_11*)sub_0000000140FB2DA0(pLocal22);
                void* pLocal24 = sub_0000000140FB2F70((Object_140FB2F70_1*)pLocal22);
                for (; pLocal23 != pLocal24; pLocal23 = (Object_140FA7890_11*)(&pLocal23->n58))
                {
                        Object_140FA7890_12 tLocal25;
                    sub_0000000140F7FEB0(&tLocal25, pLocal23);
                    if (sub_000000014034CF20(&tLocal25, &pArg1->n1040))
                    {
                        nLocal21 = 1;
                        ((Inner_141472710*)(&tLocal25))->Inner_141472710::~Inner_141472710();
                        break;
                    }
                    ((Inner_141472710*)(&tLocal25))->Inner_141472710::~Inner_141472710();
                }
                if (!nLocal21)
                {
                    sub_0000000140FB3070((Object_140FB3070_1*)g_000000014A89E4B0, &pArg1->n1040);
                }
            }
            break;
        }
        case 8019952166677660754:
            sub_0000000140FAB280((Object_140FAB280*)pArg1, sub_0000000140FAC300(((Object_140FA7890_13*)sub_00000001404C5B80(pArg2))->n00), 1);
        }
        return;
    }
    void* pLocal26 = pArg2;
    if (Equals(pLocal26, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"InputMessage", (void*)12)))
    {
        if (sub_00000001415B5DE0(pArg1) && !pArg1->n10F9)
        {
            unsigned char nLocal27 = 0;
            Object_140FA7890_14* pLocal28 = (Object_140FA7890_14*)sub_0000000140699530(pArg2);
            void* pLocal29 = &pArg2->n88;
            if (Equals(pLocal29, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"ControllerActionBegin", (void*)21)) && !sub_000000014158EA50())
            {
                switch (pLocal28->n10)
                {
                case 23:
                {
                    sub_00000001415B20E0(&pArg1->n1018);
                    unsigned long long aMessage1[36];
                    void* pMessage1 = sub_0000000140355A80((Object_140355A80*)aMessage1, (const Object_140FA7890&)Str_14035B680((void*)"PanelManager", (void*)12), (const Object_140FA7890&)Str_14035B680((void*)"ClosePanel", (void*)10));
                    void* pArgument1 = sub_0000000140699950(pArg1);
                    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pMessage1, pArgument1));
                    sub_0000000140356B90((Object_140356B90*)aMessage1);
                    nLocal27 = 1;
                    break;
                }
                case 9:
                {
                    pArg1->n10FB = !pArg1->n10FB ? 1 : 0;
                    ((Interface_140FA7890*)pArg1->p10B8)->vf10(pArg1->n10FB);
                    ((Interface_140FA7890*)pArg1->p10B8)->vf9(pArg1->n10FB);
                    sub_00000001415B20E0(&pArg1->n1018);
                    nLocal27 = 1;
                    break;
                }
                case 1:
                {
                    void* pLocal33 = sub_0000000143C64790();
                    if (!pLocal33)
                    {
                        sub_00000001415B20E0(&pArg1->n1018);
                        sub_0000000140FAA970(pArg1);
                    }
                    nLocal27 = 1;
                    break;
                }
                case 2:
                {
                    if (pArg1->p180 && sub_000000014040F370(pArg1->p180))
                    {
                        sub_00000001415B20E0(&pArg1->n1018);
                        unsigned long long aMessage2[36];
                        void* pMessage2 = sub_0000000140355A80((Object_140355A80*)aMessage2, (const Object_140FA7890&)Str_14035B680((void*)"PanelManager", (void*)12), (const Object_140FA7890&)Str_14035B680((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pMessage2, (void*)"GameNameFilterPanel"));
                        sub_0000000140356B90((Object_140356B90*)aMessage2);
                        break;
                    }
                    BugReport tReport;
                    if (sub_0000000140FABDF0((Object_140FABDF0*)pArg1) && (sub_0000000140FB0B50((Object_140FB0B50*)(&tReport)), tReport.nKind = 16, sub_0000000140FAB020((Object_140FAB020*)pArg1, tReport.szGameName, (void*)61)))
                    {
                        sub_0000000140F82580(&pArg1->n1040, tReport.szGameName);
                        sub_00000001415B20E0(&pArg1->n1018);
                            UiMessage tMessage37((const Object_140FA7890&)Str_14035B680((void*)"BugReportMessage", (void*)16), (const Object_140FA7890&)Str_14035B680((void*)"StartReport", (void*)11));
                        sub_0000000140FAECC0((Object_140FAECC0*)&tMessage37, &tReport);
                        UISystem::Broadcast((Object_14158E890_2*)&tMessage37);
                    }
                }
                }
            }
            else
            {
                void* pLocal38 = &pArg2->n88;
                if (Equals(pLocal38, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"KeyDown", (void*)7)) && !sub_000000014158EA50())
                {
                    switch (pLocal28->n10)
                    {
                    case 27:
                    {
                        sub_00000001415B20E0(&pArg1->n1018);
                        unsigned long long aMessage3[36];
                        void* pMessage3 = sub_0000000140355A80((Object_140355A80*)aMessage3, (const Object_140FA7890&)Str_14035B680((void*)"PanelManager", (void*)12), (const Object_140FA7890&)Str_14035B680((void*)"ClosePanel", (void*)10));
                        void* pArgument3 = sub_0000000140699950(pArg1);
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pMessage3, pArgument3));
                        sub_0000000140356B90((Object_140356B90*)aMessage3);
                        nLocal27 = 1;
                        break;
                    }
                    case 13:
                    {
                        void* pLocal42 = sub_0000000143C64790();
                        if (!pLocal42)
                        {
                            sub_00000001415B20E0(&pArg1->n1018);
                            sub_0000000140FAA970(pArg1);
                        }
                    }
                    }
                }
                else
                {
                    void* pLocal43 = &pArg2->n88;
                    void* pLocal44;
                    if (Equals(pLocal43, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"LeftMouseButtonDown", (void*)19)) || (Equals(pLocal44 = &pArg2->n88, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"LeftMouseButtonUp", (void*)17)) && !sub_000000014158EA50()))
                    {
                        OnMessage((Widget*)pArg1, pArg2);
                        nLocal27 = 1;
                    }
                }
            }
            if (nLocal27)
            {
                sub_000000014158F900();
            }
            else
            {
                OnMessage((Widget*)pArg1, pArg2);
            }
        }
        return;
    }
    void* pLocal45 = &pArg2->n88;
    if (Equals(pLocal45, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"InputMethodChanged", (void*)18)))
    {
        if (sub_0000000140481490())
        {
            unsigned long long aMessage4[36];
            void* pMessage4 = sub_0000000140355A80((Object_140355A80*)aMessage4, (const Object_140FA7890&)Str_14035B680((void*)"PanelManager", (void*)12), (const Object_140FA7890&)Str_14035B680((void*)"ClosePanel", (void*)10));
            void* pArgument4 = sub_0000000140699950(pArg1);
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pMessage4, pArgument4));
            sub_0000000140356B90((Object_140356B90*)aMessage4);
        }
        return;
    }
    void* pLocal49 = pArg2;
    if (Equals(pLocal49, (void*)&(const Object_140FA7890_1&)Str_14035B680((void*)"SystemMessage", (void*)13)))
    {
        sub_0000000140FAAB10(pArg1, (Object_140FAAB10*)pArg2);
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
