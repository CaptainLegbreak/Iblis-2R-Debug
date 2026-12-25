// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_14038FF10;
struct Object_14040F730;
struct Object_1407447A0;
struct Object_140F6E300;
struct Object_140F6E300_1;
struct Object_140F6E300_2;
struct Object_140F6E300_3;
struct Object_140F6E300_4;
struct Object_140F6E300_5;
struct Object_140F6E300_6;
struct Object_140F6E300_7;
struct Object_140F6E300_8;
struct Object_140F6E300_9;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140F6E300
{
    Object_140F6E300() = default;
    Object_140F6E300(int, int, int);
    long long _unk0x00[17];
};
struct Object_140F6E300_1
{
    long long _unk0x00[36];
};
struct Object_140F6E300_2
{
    long long _unk0x00[36];
};
struct Object_140F6E300_3
{
    long long _unk0x00[36];
};
struct Object_140F6E300_4
{
    long long _unk0x00[36];
};
struct Object_140F6E300_5
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
};
struct Object_140F6E300_6
{
    long long _unk0x00[36];
};
struct Object_140F6E300_7
{
    void* _unk0x00[36];
};
struct Object_140F6E300_8
{
    long long _unk0x00[36];
};
struct Object_140F6E300_9
{
    long long _unk0x00[36];
};

extern void* g_00000001499F1948;   // 0x00000001499F1948
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140F6E300, Object_140F6E300);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140F6E300 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
float sub_000000014040F730(Object_14040F730*);   // 0x000000014040F730
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406FDC60();   // 0x00000001406FDC60
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140F6EC80(void*);   // 0x0000000140F6EC80
void sub_0000000140F6EE70(void*);   // 0x0000000140F6EE70
void* sub_0000000140F767D0();   // 0x0000000140F767D0
void sub_000000014103E670();   // 0x000000014103E670
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void* GetPanel(void*);   // 0x000000014158F760
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_0000000141592090();   // 0x0000000141592090
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0

// 0x0000000140F6E300
void sub_0000000140F6E300(Object_140F6E300_5* pArg1)
{
    sub_000000014103E670();
    Object_140F6E300_1 tLocal2;
    void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"MainMenuLoadingPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    sub_000000014040F730((Object_14040F730*)sub_0000000140F767D0());
    unsigned char nLocal3 = 1;
    void* pLocal4 = GetPanel((void*)"SettingsPanel");
    if (pLocal4 && sub_000000014038FF10((Object_14038FF10*)pLocal4))
    {
        nLocal3 = 0;
    }
    void* pLocal5 = GetPanel((void*)"OnlineGameSettingsPanel");
    if (pLocal5 && sub_000000014038FF10((Object_14038FF10*)pLocal5))
    {
        nLocal3 = 0;
    }
    void* pLocal6 = GetPanel((void*)"ConsoleLobbyPanel");
    if (pLocal6 && sub_000000014038FF10((Object_14038FF10*)pLocal6))
    {
        nLocal3 = 0;
    }
    Object_140F6E300_2 tLocal8;
    void* pLocal7 = sub_0000000140355A80((Object_140355A80*)(&tLocal8), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal7, (void*)"TooltipsPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal8));
    Object_140F6E300_3 tLocal10;
    void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"MainMenuButtonRibbon"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    Object_140F6E300_4 tLocal12;
    void* pLocal11 = sub_0000000140355A80((Object_140355A80*)(&tLocal12), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"MainMenuLinks"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal12));
    sub_000000014158EFA0(1);
    if (sub_0000000140336690())
    {
        void* pLocal13 = GetPanel((void*)"MainMenuButtonRibbon");
        if (pLocal13)
        {
            pArg1->p178 = sub_00000001406A2C30(pLocal13, (void*)"QuickPlayButton");
            if (nLocal3)
            {
                sub_00000001415B5F80((D2UIWidgetStrc*)pLocal13);
            }
        }
    }
    else
    {
        Object_140F6E300_6 tLocal15;
        void* pLocal14 = sub_0000000140355A80((Object_140355A80*)(&tLocal15), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal14, (void*)"CharacterSelectPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
        void* pLocal16 = GetPanel((void*)"CharacterSelectPanel");
        if (pLocal16 && nLocal3)
        {
            sub_00000001415B5F80((D2UIWidgetStrc*)pLocal16);
        }
    }
    void* pLocal17 = GetPanel((void*)"DismissableModal");
    if (pLocal17 && sub_000000014038FF10((Object_14038FF10*)pLocal17))
    {
        void* pLocal18 = sub_000000014069D660(pLocal17, (void*)"Prompt");
        if (pLocal18)
        {
            Object_140F6E300_7 tLocal19;
            sub_0000000140385CB0((Object_140385CB0*)(&tLocal19));
            void* pLocal20 = StrGetStringByKey(Object_140384160((void*)"strOk"));
            void* pLocal21 = c_str(sub_00000001407447A0((Object_1407447A0*)pLocal18));
            sub_0000000141590370(pLocal21, pLocal20, &tLocal19, 0);
            sub_0000000140356B90((Object_140356B90*)(&tLocal19));
        }
    }
    if (sub_0000000141592090())
    {
        int nLocal22 = 0;
        int nLocal23 = 0;
        sub_00000001419C66D0((void*)"UK AADC Under 18", &nLocal22);
        sub_00000001419C66D0((void*)"UK AADC Matured", &nLocal23);
        if ((long long)g_00000001499F1948 < 18 && !nLocal22)
        {
            Object_140F6E300_8 tLocal25;
            void* pLocal24 = sub_0000000140355A80((Object_140355A80*)(&tLocal25), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
            UISystem::Broadcast(sub_0000000140390D80(pLocal24, (void*)"UKComplianceUnder18Modal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal25));
            sub_00000001419C67D0((void*)"UK AADC Under 18", 1);
            void* pLocal26 = sub_00000001406FDC60();
            sub_0000000142A485A0(pLocal26, 0);
            sub_00000001419C59B0(1);
        }
        else
        {
            if ((long long)g_00000001499F1948 >= 18 && nLocal22 && !nLocal23)
            {
                Object_140F6E300_9 tLocal28;
                void* pLocal27 = sub_0000000140355A80((Object_140355A80*)(&tLocal28), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal27, (void*)"UKComplianceMaturedModal"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal28));
                sub_00000001419C67D0((void*)"UK AADC Matured", 1);
                sub_00000001419C59B0(0);
            }
        }
    }
    sub_0000000140F6EC80(pArg1);
    sub_0000000140F6EE70(pArg1);
}
