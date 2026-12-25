// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14158FF60;
struct Object_14158FF60_1;
struct Object_14158FF60_2;
struct Object_14158FF60_3;
struct Object_14158FF60_4;
struct Object_14158FF60_5;
struct Object_14158FF60_6;
struct Object_14158FF60_7;
struct Object_14158FF60_8;
struct Object_14158FF60_9;
struct Object_14158FF60_10;
struct Object_14158FF60
{
    long long _unk0x00[17];
};
struct Object_14158FF60_1
{
    void* _unk0x00[18];
};
struct Object_14158FF60_2
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[16];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[17];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[17];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[17];
    unsigned char n260;                 // 0x260
    unsigned char _unk0x261;
    unsigned short _unk0x262;
    int _unk0x264;
    void* _unk0x268[16];
    unsigned char n2E8;                 // 0x2E8
    unsigned char _unk0x2E9;
    unsigned short _unk0x2EA;
    int _unk0x2EC;
    void* _unk0x2F0[16];
    unsigned char n370;                 // 0x370
    unsigned char _unk0x371;
    unsigned short _unk0x372;
    int _unk0x374;
    void* _unk0x378[17];
    unsigned char n400;                 // 0x400
    unsigned char _unk0x401;
    unsigned short _unk0x402;
    int _unk0x404;
    void* _unk0x408[17];
    unsigned char n490;                 // 0x490
    unsigned char _unk0x491;
    unsigned short _unk0x492;
    int _unk0x494;
    void* _unk0x498[16];
    unsigned char n518;                 // 0x518
    unsigned char _unk0x519;
    unsigned short _unk0x51A;
    int _unk0x51C;
    void* _unk0x520[16];
    unsigned char n5A0;                 // 0x5A0
    unsigned char _unk0x5A1;
    unsigned short _unk0x5A2;
    int _unk0x5A4;
    void* _unk0x5A8[17];
    unsigned char n630;                 // 0x630
    unsigned char _unk0x631;
    unsigned short _unk0x632;
    int _unk0x634;
    void* _unk0x638[17];
};
struct Object_14158FF60_3
{
    void* _unk0x00[18];
};
struct Object_14158FF60_4
{
    void* _unk0x00[36];
};
struct Object_14158FF60_5
{
    void* _unk0x00[18];
};
struct Object_14158FF60_6
{
    void* _unk0x00[18];
};
struct Object_14158FF60_7
{
    void* _unk0x00[36];
};
struct Object_14158FF60_8
{
    void* _unk0x00[18];
};
struct Object_14158FF60_9
{
    void* _unk0x00[18];
};
struct Object_14158FF60_10
{
    long long _unk0x00[36];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void* GetPanel(void*);   // 0x000000014158F760
void* sub_0000000141596980(void*);   // 0x0000000141596980
void sub_00000001415986C0(void*, void*);   // 0x00000001415986C0
// iblis: differs structs passed by value are written the way the compiler passes them
bool sub_0000000141631710(void*);   // 0x0000000141631710

// 0x000000014158FF60
void sub_000000014158FF60(void* pArg1)
{
    void* pLocal1 = GetPanel((void*)"EULAModal");
    void* pLocal2 = GetPanel((void*)"AccountLinkingModal");
    Object_14158FF60_2 tLocal4;
    if (pLocal1 && sub_000000014038FF10((Object_14038FF10*)pLocal1))
    {
        Object_14158FF60_1 tLocal3;
        *(Object_14158FF60*)(&tLocal4.n28) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal3, (void*)"ClosePanel", (void*)10);
        Object_14158FF60_3 tLocal5;
        *(Object_14158FF60*)(&tLocal4.nB0) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal5, (void*)"PanelManager", (void*)12);
        *(Object_14158FF60*)(&tLocal4.n140) = *(Object_14158FF60*)(&tLocal4.n28);
        *(Object_14158FF60*)(&tLocal4.n1D0) = *(Object_14158FF60*)(&tLocal4.nB0);
        Object_14158FF60_4 tLocal7;
        void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), (Object_140355A80_3*)(&tLocal4.n1D0), (Object_140355A80_4*)(&tLocal4.n140));
        UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"EULAModal"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        sub_000000014038C0B0(pArg1);
    }
    else
    {
        if (pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2))
        {
            Object_14158FF60_5 tLocal8;
            *(Object_14158FF60*)(&tLocal4.n260) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal8, (void*)"ClosePanel", (void*)10);
            Object_14158FF60_6 tLocal9;
            *(Object_14158FF60*)(&tLocal4.n2E8) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal9, (void*)"PanelManager", (void*)12);
            *(Object_14158FF60*)(&tLocal4.n370) = *(Object_14158FF60*)(&tLocal4.n260);
            *(Object_14158FF60*)(&tLocal4.n400) = *(Object_14158FF60*)(&tLocal4.n2E8);
            Object_14158FF60_7 tLocal11;
            void* pLocal10 = sub_0000000140355A80((Object_140355A80*)(&tLocal11), (Object_140355A80_3*)(&tLocal4.n400), (Object_140355A80_4*)(&tLocal4.n370));
            UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"AccountLinkingModal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal11));
            sub_000000014038C0B0(pArg1);
        }
        else
        {
            void* pLocal12 = sub_0000000141596980((void*)"BlockingPanel");
#line 1454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
            if (BC_VERIFY_VALUE(pLocal12, "modal") && !sub_0000000141631710(pLocal12))
            {
                void* pLocal13 = &tLocal4;
                sub_00000001415986C0(pLocal12, sub_00000001403D4050(pLocal13, pArg1));
            }
            else
            {
                Object_14158FF60_8 tLocal14;
                *(Object_14158FF60*)(&tLocal4.n490) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal14, (void*)"ClosePanel", (void*)10);
                Object_14158FF60_9 tLocal15;
                *(Object_14158FF60*)(&tLocal4.n518) = *(Object_14158FF60*)sub_000000014035B680_Arg(&tLocal15, (void*)"PanelManager", (void*)12);
                *(Object_14158FF60*)(&tLocal4.n5A0) = *(Object_14158FF60*)(&tLocal4.n490);
                *(Object_14158FF60*)(&tLocal4.n630) = *(Object_14158FF60*)(&tLocal4.n518);
                Object_14158FF60_10 tLocal17;
                void* pLocal16 = sub_0000000140355A80((Object_140355A80*)(&tLocal17), (Object_140355A80_3*)(&tLocal4.n630), (Object_140355A80_4*)(&tLocal4.n5A0));
                UISystem::Broadcast(sub_0000000140390D80(pLocal16, (void*)"BlockingPanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal17));
                sub_000000014038C0B0(pArg1);
            }
        }
    }
    ((sub_0000000140064930_Slot*)pArg1)->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
}
