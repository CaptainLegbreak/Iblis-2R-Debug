// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403B2FD0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1404884E0;
struct Object_143FF5A30;
struct Object_143FF5A30_1;
struct Object_143FF5A30_2;
struct Object_143FF5A30_3;
struct Object_143FF5A30_4;
struct Object_143FF5A30_5;
struct Object_143FF5A30_6;
struct Object_143FF5A30_7;
struct Object_143FF5A30_8;
struct Object_143FF5A30_9;
struct Object_143FF5A30
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
    unsigned char n240;                 // 0x240
    unsigned char _unk0x241;
    unsigned short _unk0x242;
    int _unk0x244;
    void* _unk0x248[16];
    unsigned char n2C8;                 // 0x2C8
    unsigned char _unk0x2C9;
    unsigned short _unk0x2CA;
    int _unk0x2CC;
    void* _unk0x2D0[16];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[17];
    unsigned char n3E0;                 // 0x3E0
    unsigned char _unk0x3E1;
    unsigned short _unk0x3E2;
    int _unk0x3E4;
    void* _unk0x3E8[17];
    unsigned char n470;                 // 0x470
    unsigned char _unk0x471;
    unsigned short _unk0x472;
    int _unk0x474;
    void* _unk0x478[16];
    unsigned char n4F8;                 // 0x4F8
    unsigned char _unk0x4F9;
    unsigned short _unk0x4FA;
    int _unk0x4FC;
    void* _unk0x500[16];
    unsigned char n580;                 // 0x580
    unsigned char _unk0x581;
    unsigned short _unk0x582;
    int _unk0x584;
    void* _unk0x588[17];
    unsigned char n610;                 // 0x610
    unsigned char _unk0x611;
    unsigned short _unk0x612;
    int _unk0x614;
    void* _unk0x618[17];
    unsigned char n6A0;                 // 0x6A0
    unsigned char _unk0x6A1;
    unsigned short _unk0x6A2;
    int _unk0x6A4;
    void* _unk0x6A8[16];
    unsigned char n728;                 // 0x728
    unsigned char _unk0x729;
    unsigned short _unk0x72A;
    int _unk0x72C;
    void* _unk0x730[16];
    unsigned char n7B0;                 // 0x7B0
    unsigned char _unk0x7B1;
    unsigned short _unk0x7B2;
    int _unk0x7B4;
    void* _unk0x7B8[17];
    unsigned char n840;                 // 0x840
    unsigned char _unk0x841;
    unsigned short _unk0x842;
    int _unk0x844;
    void* _unk0x848[17];
    unsigned char n8D0;                 // 0x8D0
    unsigned char _unk0x8D1;
    unsigned short _unk0x8D2;
    int _unk0x8D4;
    void* _unk0x8D8[16];
    unsigned char n958;                 // 0x958
    unsigned char _unk0x959;
    unsigned short _unk0x95A;
    int _unk0x95C;
    void* _unk0x960[16];
    unsigned char n9E0;                 // 0x9E0
    unsigned char _unk0x9E1;
    unsigned short _unk0x9E2;
    int _unk0x9E4;
    void* _unk0x9E8[17];
    unsigned char nA70;                 // 0xA70
    unsigned char _unk0xA71;
    unsigned short _unk0xA72;
    int _unk0xA74;
    void* _unk0xA78[17];
    unsigned char nB00;                 // 0xB00
    unsigned char _unk0xB01;
    unsigned short _unk0xB02;
    int _unk0xB04;
    void* _unk0xB08[35];
    unsigned char nC20;                 // 0xC20
    unsigned char _unk0xC21;
    unsigned short _unk0xC22;
    int _unk0xC24;
    void* _unk0xC28[17];
    unsigned char nCB0;                 // 0xCB0
    unsigned char _unk0xCB1;
    unsigned short _unk0xCB2;
    int _unk0xCB4;
    void* _unk0xCB8[17];
    unsigned char nD40;                 // 0xD40
    unsigned char _unk0xD41;
    unsigned short _unk0xD42;
    int _unk0xD44;
    void* _unk0xD48[17];
    unsigned char nDD0;                 // 0xDD0
    unsigned char _unk0xDD1;
    unsigned short _unk0xDD2;
    int _unk0xDD4;
    void* _unk0xDD8[17];
    unsigned char nE60;                 // 0xE60
    unsigned char _unk0xE61;
    unsigned short _unk0xE62;
    int _unk0xE64;
    void* _unk0xE68[17];
    unsigned char nEF0;                 // 0xEF0
    unsigned char _unk0xEF1;
    unsigned short _unk0xEF2;
    int _unk0xEF4;
    void* _unk0xEF8[17];
    unsigned char nF80;                 // 0xF80
    unsigned char _unk0xF81;
    unsigned short _unk0xF82;
    int _unk0xF84;
    void* _unk0xF88[17];
    unsigned char n1010;                // 0x1010
    unsigned char _unk0x1011;
    unsigned short _unk0x1012;
    int _unk0x1014;
    void* _unk0x1018[17];
    unsigned char n10A0;                // 0x10A0
    unsigned char _unk0x10A1;
    unsigned short _unk0x10A2;
    int _unk0x10A4;
    void* _unk0x10A8[17];
    unsigned char n1130;                // 0x1130
    unsigned char _unk0x1131;
    unsigned short _unk0x1132;
    int _unk0x1134;
    void* _unk0x1138[17];
    unsigned char n11C0;                // 0x11C0
    unsigned char _unk0x11C1;
    unsigned short _unk0x11C2;
    int _unk0x11C4;
    void* _unk0x11C8[17];
    unsigned char n1250;                // 0x1250
    unsigned char _unk0x1251;
    unsigned short _unk0x1252;
    int _unk0x1254;
    void* _unk0x1258[31];
    int _unk0x1350;
    unsigned char n1354;                // 0x1354
    unsigned char _unk0x1355;
    unsigned short _unk0x1356;
    void* _unk0x1358[33];
};
struct Object_143FF5A30_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143FF5A30_2
{
    long long _unk0x00[17];
};
struct Object_143FF5A30_3
{
    void* _unk0x00[36];
};
struct Object_143FF5A30_4
{
    void* _unk0x00[36];
};
struct Object_143FF5A30_5
{
    void* _unk0x00[36];
};
struct Object_143FF5A30_6
{
    char _unk0x00[0x3B8];
    int a3B8[1];
};
struct Object_143FF5A30_7
{
    void* _unk0x00[36];
};
struct Object_143FF5A30_8
{
    long long _unk0x00[36];
};
struct Object_143FF5A30_9
{
    void* _unk0x00[2];
};

struct Object_140F86460
{
    void* sub_0000000140F86460();   // 0x0000000140F86460
    void* _unk0x00[1];
};
extern bool g_000000014B84D1EC;   // 0x000000014B84D1EC
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
bool sub_0000000140488450(void*, void*, void*, unsigned char);   // 0x0000000140488450
void* sub_00000001404884E0(Object_1404884E0*, void*);   // 0x00000001404884E0
struct Object_140488810
{
    Object_140488810();   // 0x0000000140488810
};
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* StrGetStringByKey(void*);   // 0x0000000140F44630
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_00000001416CC510(int);   // 0x00000001416CC510
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000143FF5A30
void sub_0000000143FF5A30(Object_143FF5A30_6* pArg1, Object_143FF5A30_1* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = (unsigned char)PrismCutsceneIsPlaying();
    void* pLocal3 = pArg2;
    Object_143FF5A30 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680_Arg(&tLocal4.nC20, (void*)"Cinematics", (void*)10)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 6810094627750038563:
        {
            *(Object_143FF5A30_2*)(&tLocal4.n10) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nCB0, (void*)"UnloadPanel", (void*)11);
            *(Object_143FF5A30_2*)(&tLocal4.n98) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nD40, (void*)"PanelManager", (void*)12);
            *(Object_143FF5A30_2*)(&tLocal4.n120) = *(Object_143FF5A30_2*)(&tLocal4.n10);
            *(Object_143FF5A30_2*)(&tLocal4.n1B0) = *(Object_143FF5A30_2*)(&tLocal4.n98);
                Object_143FF5A30_3 tLocal6;
            void* pLocal5 = sub_0000000140355A80((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal4.n1B0), (Object_140355A80_4*)(&tLocal4.n120));
            UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"MoviePlayerPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal6));
            *(Object_143FF5A30_2*)(&tLocal4.n240) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nDD0, (void*)"UnloadPanel", (void*)11);
            *(Object_143FF5A30_2*)(&tLocal4.n2C8) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nE60, (void*)"PanelManager", (void*)12);
            *(Object_143FF5A30_2*)(&tLocal4.n350) = *(Object_143FF5A30_2*)(&tLocal4.n240);
            *(Object_143FF5A30_2*)(&tLocal4.n3E0) = *(Object_143FF5A30_2*)(&tLocal4.n2C8);
                Object_143FF5A30_4 tLocal8;
            void* pLocal7 = sub_0000000140355A80((Object_140355A80*)(&tLocal8), (Object_140355A80_3*)(&tLocal4.n3E0), (Object_140355A80_4*)(&tLocal4.n350));
            UISystem::Broadcast(sub_0000000140390D80(pLocal7, (void*)"CinematicsModal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal8));
            *(Object_143FF5A30_2*)(&tLocal4.n470) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nEF0, (void*)"OpenPanel", (void*)9);
            *(Object_143FF5A30_2*)(&tLocal4.n4F8) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.nF80, (void*)"PanelManager", (void*)12);
            *(Object_143FF5A30_2*)(&tLocal4.n580) = *(Object_143FF5A30_2*)(&tLocal4.n470);
            *(Object_143FF5A30_2*)(&tLocal4.n610) = *(Object_143FF5A30_2*)(&tLocal4.n4F8);
                Object_143FF5A30_5 tLocal10;
            void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), (Object_140355A80_3*)(&tLocal4.n610), (Object_140355A80_4*)(&tLocal4.n580));
            UISystem::Broadcast(sub_0000000140390D80(pLocal9, (void*)"MainMenuPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal10));
            nLocal1 = 1;
            break;
        }
        case -3670336828862299581:
        {
            int nLocal11 = sub_0000000143A6B4B0((char const*)((Object_140F86460*)pArg2)->sub_0000000140F86460());
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CinematicsModal.cpp"
            D2_ASSERT_TEXT_MESSAGE(nLocal11 >= 0 && (void*)(long long)nLocal11 < sub_0000000140363840((char*)pArg1 + 672), "scene >= 0 && scene < m_videoFileNames->length()", "Cinematic out of range");
            int nLocal12 = pArg1->a3B8[nLocal11];
            if (sub_00000001419FC520(nLocal12))
            {
                ((Object_140488810*)&tLocal4.n1250)->Object_140488810::Object_140488810();
                sub_0000000140488450(&tLocal4.n1250, &tLocal4.n1354, c_str((char*)pArg1 + 672 + (long long)nLocal11 * 40), !g_000000014B84D1EC ? true : false);
                *(Object_143FF5A30_2*)(&tLocal4.n6A0) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.n1010, (void*)"Play", (void*)4);
                *(Object_143FF5A30_2*)(&tLocal4.n728) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.n10A0, (void*)"MoviePlayerMessage", (void*)18);
                *(Object_143FF5A30_2*)(&tLocal4.n7B0) = *(Object_143FF5A30_2*)(&tLocal4.n6A0);
                *(Object_143FF5A30_2*)(&tLocal4.n840) = *(Object_143FF5A30_2*)(&tLocal4.n728);
                    Object_143FF5A30_7 tLocal14;
                void* pLocal13 = sub_0000000140355A80((Object_140355A80*)(&tLocal14), (Object_140355A80_3*)(&tLocal4.n840), (Object_140355A80_4*)(&tLocal4.n7B0));
                UISystem::Broadcast(sub_00000001404884E0((Object_1404884E0*)pLocal13, &tLocal4.n1250));
                sub_0000000140356B90((Object_140356B90*)(&tLocal14));
                sub_000000014158EFA0(0);
            }
            else
            {
                *(Object_143FF5A30_2*)(&tLocal4.n8D0) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.n1130, (void*)"Close", (void*)5);
                *(Object_143FF5A30_2*)(&tLocal4.n958) = *(Object_143FF5A30_2*)sub_000000014035B680_Arg(&tLocal4.n11C0, (void*)"Cinematics", (void*)10);
                *(Object_143FF5A30_2*)(&tLocal4.n9E0) = *(Object_143FF5A30_2*)(&tLocal4.n8D0);
                *(Object_143FF5A30_2*)(&tLocal4.nA70) = *(Object_143FF5A30_2*)(&tLocal4.n958);
                    Object_143FF5A30_8 tLocal15;
                UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal15), (Object_140355A80_3*)(&tLocal4.nA70), (Object_140355A80_4*)(&tLocal4.n9E0)));
                sub_0000000140356B90((Object_140356B90*)(&tLocal15));
                sub_0000000140385CB0((Object_140385CB0*)(&tLocal4.nB00));
                    Object_143FF5A30_9 tLocal17;
                void* pLocal16 = &tLocal17;
                void* pLocal18 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal16, (void*)"strOk"));
                void* pLocal19 = &tLocal4;
                void* pLocal20 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal19, (void*)"DataNotDownloaded"));
                sub_0000000141590370(pLocal20, pLocal18, &tLocal4.nB00, 0);
                sub_0000000140356B90((Object_140356B90*)(&tLocal4.nB00));
            }
            nLocal1 = 1;
            break;
        }
        case -1847055865577813892:
            sub_00000001416CC510(1);
            sub_000000014158EFA0(1);
            break;
        case 8883631884036299526:
            g_000000014B84D1EC = !g_000000014B84D1EC;
            break;
        default:
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CinematicsModal.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001403B2FD0(false, "false", "Unknown cinematics panel message");
        }
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    if (!nLocal2)
    {
        sub_00000001415F1B70(pArg1, pArg2);
    }
}
