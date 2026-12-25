// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_1408E0D90;
struct Object_140999B30_1;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_1415F6FC0;
struct Object_143F7F590;
struct Object_143F7F990_1;
struct Object_143F7F990_2;
struct Object_143F7FA20;
struct Object_143F7EBD0;
struct Object_143F7EBD0_1;
struct Object_143F7EBD0_2;
struct Object_143F7EBD0_3;
struct Object_143F7EBD0_4;
struct Object_143F7EBD0_5;
struct Object_143F7EBD0_6;
struct Object_143F7EBD0_7;
struct Object_143F7EBD0_8;
struct Object_143F7EBD0_9;
struct Object_143F7EBD0_10;
struct Object_143F7EBD0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    unsigned char n178;                 // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                 // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_143F7EBD0_1
{
    Object_143F7EBD0_1() = default;
    Object_143F7EBD0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_143F7EBD0_2
{
    long long _unk0x00[36];
};
struct Object_143F7EBD0_3
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_4
{
    long long _unk0x00[5];
};
struct Object_143F7EBD0_5
{
    void* _unk0x00[2];
};
struct Object_143F7EBD0_6
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_7
{
    short n00;                          // 0x00
};
struct Object_143F7EBD0_8
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_143F7EBD0_9
{
    long long _unk0x00[5];
};
struct Object_143F7EBD0_10
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_143F7EBD0_1, Object_143F7EBD0_1);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F7EBD0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140739950(void*);   // 0x0000000140739950
void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
void* sub_0000000140998C60(void*);   // 0x0000000140998C60
void* sub_0000000140999B30(Object_140999B30_1*);   // 0x0000000140999B30
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0
void sub_00000001416007A0(Object_1408AF210*);   // 0x00000001416007A0
void sub_0000000143F7F590(Object_143F7F590*);   // 0x0000000143F7F590
int sub_0000000143F7F990(Object_143F7F990_1*, Object_143F7F990_2*);   // 0x0000000143F7F990
void* sub_0000000143F7FA20(Object_143F7FA20*, void*, Object_1408E0D90*);   // 0x0000000143F7FA20
bool sub_0000000143F81280(void*, void*);   // 0x0000000143F81280

// 0x0000000143F7EBD0
void sub_0000000143F7EBD0(Object_143F7EBD0* pArg1)
{
    if (!pArg1->p168)
    {
        Object_143F7EBD0_2 tLocal2;
        void* pLocal1 = sub_0000000140355A80((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal1, (void*)"AdvancedStatsPanel"));
        sub_0000000140356B90((Object_140356B90*)(&tLocal2));
        return;
    }
    int nLocal3 = 0;
    void* pLocal4 = &pArg1->n178;
    Object_143F7EBD0_3* pLocal5 = (Object_143F7EBD0_3*)sub_0000000140998C60(pLocal4);
    void* pLocal6 = sub_0000000140999B30((Object_140999B30_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_143F7EBD0_3*)(&pLocal5->n144))
    {
        void* pLocal7 = pLocal5;
        void* pLocal8 = pArg1->p170;
        void* pLocal9 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal8, nLocal3);
        void* pLocal10 = sub_00000001406994F0(pLocal9, (void*)"StatText");
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
        if (BC_VERIFY_VALUE(pLocal10, "statsTextbox"))
        {
            Object_143F7EBD0_4 tLocal12;
            void* pLocal11 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal12, (Object_1408E0D90*)pLocal7);
            Object_143F7EBD0_5 tLocal13;
            ((sub_00000001403C03E0_Pair*)pLocal11)->Make(&tLocal13);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal10, &tLocal13);
            FreeBuffer(*(Buffer*)(&tLocal12));
        }
        ++nLocal3;
    }
    sub_000000014059C2D0(&pArg1->n1A8);
    void* pLocal14 = &pArg1->n190;
    Object_143F7EBD0_6* pLocal15 = (Object_143F7EBD0_6*)sub_0000000140998C60(pLocal14);
    void* pLocal16 = sub_0000000140999B30((Object_140999B30_1*)pLocal14);
    for (; pLocal15 != pLocal16; pLocal15 = (Object_143F7EBD0_6*)(&pLocal15->n144))
    {
        Object_143F7EBD0_7* pLocal17 = (Object_143F7EBD0_7*)pLocal15;
        if (sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pLocal17))
        {
            void* pLocal18 = &pArg1->n1A8;
            int nLocal19 = pLocal17->n00;
            sub_0000000140398420(pLocal18, &nLocal19);
        }
    }
    if (sub_0000000143F81280(&pArg1->n1C0, &pArg1->n1A8))
    {
        void* pLocal20 = &pArg1->n190;
        Object_143F7EBD0_8* pLocal21 = (Object_143F7EBD0_8*)sub_0000000140998C60(pLocal20);
        void* pLocal22 = sub_0000000140999B30((Object_140999B30_1*)pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_143F7EBD0_8*)(&pLocal21->n144))
        {
            void* pLocal23 = pLocal21;
            int nLocal24 = sub_0000000143F7F990((Object_143F7F990_1*)pArg1, (Object_143F7F990_2*)pLocal23);
            if (nLocal24)
            {
                void* pLocal25 = pArg1->p170;
                void* pLocal26 = sub_00000001407BC9C0((Object_1407BC9C0*)pLocal25, nLocal3);
                void* pLocal27 = sub_00000001406994F0(pLocal26, (void*)"StatText");
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStatsPanel.cpp"
                if (BC_VERIFY_VALUE(pLocal27, "statsTextbox"))
                {
                    Object_143F7EBD0_9 tLocal29;
                    void* pLocal28 = sub_0000000143F7FA20((Object_143F7FA20*)pArg1, &tLocal29, (Object_1408E0D90*)pLocal23);
                    Object_143F7EBD0_10 tLocal30;
                    ((sub_00000001403C03E0_Pair*)pLocal28)->Make(&tLocal30);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal27, &tLocal30);
                    FreeBuffer(*(Buffer*)(&tLocal29));
                }
                ++nLocal3;
            }
        }
    }
    else
    {
        sub_00000001416007A0((Object_1408AF210*)pArg1->p170);
        sub_0000000143F7F590((Object_143F7F590*)pArg1);
    }
    void* pLocal31 = sub_0000000140739950((void*)"TooltipsPanel");
    if (pLocal31 && sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        sub_00000001415F6FC0((Object_1415F6FC0*)pLocal31);
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
