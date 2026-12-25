// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_141692740;
struct Object_143F16FB0;
struct Object_143F16FB0_1;
struct Object_143F16FB0_2;
struct Object_143F16FB0_3;
struct Object_143F16FB0_4;
struct Object_143F16FB0_5;
struct Object_143F16FB0_6;
struct Object_143F16FB0_7;
struct Object_143F16FB0_8;
struct Object_143F16FB0_9;
struct Object_143F16FB0_10;
struct Object_143F16FB0_11;
struct Object_143F16FB0_12;
struct Object_143F16FB0_13;
struct Object_143F16FB0_14;
struct Object_143F16FB0_15;
struct Object_143F16FB0_16;
struct Object_143F16FB0_17;
struct Object_143F16FB0_18;
struct Object_143F16FB0_19;
struct Object_143F16FB0
{
    char _unk0x00[0x180];
    void* p180;                         // 0x180
};
struct Object_143F16FB0_1
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_2
{
    void* _unk0x00[6];
};
struct Object_143F16FB0_3
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_4
{
    long long _unk0x00[5];
};
struct Object_143F16FB0_5
{
    long long _unk0x00[17];
};
struct Object_143F16FB0_6
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_7
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[17];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[16];
    unsigned char n148;                 // 0x148
    unsigned char _unk0x149;
    unsigned short _unk0x14A;
    int _unk0x14C;
    void* _unk0x150[16];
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
struct Object_143F16FB0_8
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_9
{
    long long _unk0x00[36];
};
struct Object_143F16FB0_10
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_11
{
    long long _unk0x00[5];
};
struct Object_143F16FB0_12
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_13
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_14
{
    long long _unk0x00[36];
};
struct Object_143F16FB0_15
{
    void* _unk0x00[2];
};
struct Object_143F16FB0_16
{
    long long _unk0x00[6];
};
struct Object_143F16FB0_17
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_18
{
    long long _unk0x00[18];
};
struct Object_143F16FB0_19
{
    long long _unk0x00[36];
};

extern char g_00000001489BDF36[];   // 0x00000001489BDF36
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000141590B40(void*, void*, void*, int);   // 0x0000000141590B40
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void* sub_0000000141635E90(void*);   // 0x0000000141635E90
void sub_0000000141692740(Object_141692740*, void*, void*);   // 0x0000000141692740

// 0x0000000143F16FB0
void sub_0000000143F16FB0(Object_143F16FB0* pArg1, void* pArg2)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterProfilePanel.cpp"
    if (BC_VERIFY_VALUE(pArg1->p180, "m_profileOptionsButton"))
    {
        void* pLocal1 = pArg1->p180;
        Object_143F16FB0_1 tLocal3;
        void* pLocal2 = sub_000000014069E3F0(pLocal1, &tLocal3);
        void* pLocal4;
        sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal2, (Object_1415A2DF0*)(&pLocal4));
        Object_143F16FB0_2 tLocal5;
        sub_0000000141635E90(&tLocal5);
        unsigned char nLocal7;
        void* pLocal6 = Allocator_143E5C680(&nLocal7);
        Object_143F16FB0_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal8, (void*)"RenameProfile"));
        Object_143F16FB0_4 tLocal11;
        String_143E5C680(&tLocal11, pLocal10, (unsigned long long)pLocal6);
        Object_143F16FB0_7 tLocal13;
        Object_143F16FB0_6 tLocal12;
        *(Object_143F16FB0_5*)(&tLocal13.nC0) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal12, (void*)"OpenRenameProfileDialog", (void*)23);
        Object_143F16FB0_8 tLocal14;
        *(Object_143F16FB0_5*)(&tLocal13.n148) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal14, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16FB0_5*)(&tLocal13.n30) = *(Object_143F16FB0_5*)(&tLocal13.nC0);
        *(Object_143F16FB0_5*)(&tLocal13.n1D0) = *(Object_143F16FB0_5*)(&tLocal13.n148);
        Object_143F16FB0_9 tLocal15;
        sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal11, sub_0000000140355A80((Object_140355A80*)(&tLocal15), (Object_140355A80_3*)(&tLocal13.n1D0), (Object_140355A80_4*)(&tLocal13.n30)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
        if (!sub_0000000140336690())
        {
            unsigned char nLocal17;
            void* pLocal16 = Allocator_143E5C680(&nLocal17);
            Object_143F16FB0_10 tLocal19;
            void* pLocal18 = &tLocal19;
            void* pLocal20 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal18, (void*)"ShareProfile"));
            Object_143F16FB0_11 tLocal21;
            String_143E5C680(&tLocal21, pLocal20, (unsigned long long)pLocal16);
            Object_143F16FB0_12 tLocal22;
            *(Object_143F16FB0_5*)(&tLocal13.n260) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal22, (void*)"OpenShareProfileDialog", (void*)22);
            Object_143F16FB0_13 tLocal23;
            *(Object_143F16FB0_5*)(&tLocal13.n2E8) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal23, (void*)"LootFilterProfilePanelMessage", (void*)29);
            *(Object_143F16FB0_5*)(&tLocal13.n370) = *(Object_143F16FB0_5*)(&tLocal13.n260);
            *(Object_143F16FB0_5*)(&tLocal13.n400) = *(Object_143F16FB0_5*)(&tLocal13.n2E8);
            Object_143F16FB0_14 tLocal24;
            sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal21, sub_0000000140355A80((Object_140355A80*)(&tLocal24), (Object_140355A80_3*)(&tLocal13.n400), (Object_140355A80_4*)(&tLocal13.n370)));
            sub_0000000140356B90((Object_140356B90*)(&tLocal24));
            FreeBuffer(*(Buffer*)(&tLocal21));
        }
        unsigned char nLocal26;
        void* pLocal25 = Allocator_143E5C680(&nLocal26);
        Object_143F16FB0_15 tLocal28;
        void* pLocal27 = &tLocal28;
        void* pLocal29 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal27, (void*)"DeleteProfile"));
        Object_143F16FB0_16 tLocal30;
        String_143E5C680(&tLocal30, pLocal29, (unsigned long long)pLocal25);
        Object_143F16FB0_17 tLocal31;
        *(Object_143F16FB0_5*)(&tLocal13.n490) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal31, (void*)"OpenDeleteProfileDialog", (void*)23);
        Object_143F16FB0_18 tLocal32;
        *(Object_143F16FB0_5*)(&tLocal13.n518) = *(Object_143F16FB0_5*)sub_000000014035B680_Arg(&tLocal32, (void*)"LootFilterProfilePanelMessage", (void*)29);
        *(Object_143F16FB0_5*)(&tLocal13.n5A0) = *(Object_143F16FB0_5*)(&tLocal13.n490);
        *(Object_143F16FB0_5*)(&tLocal13.n630) = *(Object_143F16FB0_5*)(&tLocal13.n518);
        Object_143F16FB0_19 tLocal33;
        sub_0000000141692740((Object_141692740*)(&tLocal5), &tLocal30, sub_0000000140355A80((Object_140355A80*)(&tLocal33), (Object_140355A80_3*)(&tLocal13.n630), (Object_140355A80_4*)(&tLocal13.n5A0)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal33));
        void* pLocal34 = pLocal4;
        void* pLocal35 = &tLocal13;
        int nLocal37;
        void* pLocal36 = String_143E5C680(pLocal35, g_00000001489BDF36, (unsigned long long)Allocator_143E5C680(&nLocal37));
        sub_0000000141590B40(pLocal36, &tLocal5, pLocal34, 1);
        FreeBuffer(*(Buffer*)(&tLocal30));
        FreeBuffer(*(Buffer*)(&tLocal11));
        sub_00000001415A09F0(&tLocal5);
    }
}
