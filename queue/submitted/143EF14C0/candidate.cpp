// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_1415B8DB0_1;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415FD020;
struct UNIT;
struct Object_143EF14C0;
struct Object_143EF14C0_1;
struct Object_143EF14C0_2;
struct Object_143EF14C0_3;
struct Object_143EF14C0
{
    char _unk0x00[0x558];
    E8 n558;                            // 0x558
    char _unk0x559[0x7];
    void* p560;                         // 0x560
    void* p568;                         // 0x568
    void* p570;                         // 0x570
    char _unk0x578[0x10];
    void* p588;                         // 0x588
};
struct Object_143EF14C0_1
{
    long long _unk0x00[5];
};
struct Object_143EF14C0_2
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_143EF14C0_3
{
    void* _unk0x00[2];
};
struct Interface_143EF14C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
float sub_0000000140B2F1E0(void*, unsigned char);   // 0x0000000140B2F1E0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_00000001415B8DB0(Object_1415B8DB0_1*, float);   // 0x00000001415B8DB0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143EF14C0
void sub_0000000143EF14C0(Object_143EF14C0* pArg1)
{
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp"
    D2_ASSERT_TEXT(pArg1->p560 && pArg1->n558 != (E8)3, "m_chronData && m_chronicleRewardType != ChronicleEntryType::ENTRY_TYPE_INVALID");
    if (!pArg1->p560 || pArg1->n558 == (E8)3)
    {
        return;
    }
    void* pLocal1 = pArg1->p560;
    float fLocal2 = sub_0000000140B2F1E0(pLocal1, (unsigned char)pArg1->n558);
    if (pArg1->p568)
    {
        void* pLocal3 = pArg1->p568;
        sub_00000001415B8DB0((Object_1415B8DB0_1*)pLocal3, fLocal2);
        ((Interface_143EF14C0*)pArg1->p568)->vf3();
    }
    if (pArg1->p570)
    {
        Object_143EF14C0_1 tLocal4;
        InlineString16(&tLocal4);
        Object_143EF14C0_2 tLocal6;
        void* pLocal5 = &tLocal6;
        sub_00000001404109E0(&tLocal4, StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, (void*)"ChronicleEntryCompletePercent")), (int)(fLocal2 * 100.0f));
        void* pLocal7 = pArg1->p570;
        Object_143EF14C0_3 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), c_str(&tLocal4));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal7, &tLocal8);
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
    if (pArg1->p588)
    {
        if ((int)fLocal2)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p588);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p588);
        }
        switch (pArg1->n558)
        {
        case 1:
        {
            void* pLocal9 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal9, StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 218) ? true : false);
            return;
        }
        case 0:
        {
            void* pLocal10 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal10, StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 219) ? true : false);
            return;
        }
        case 2:
        {
            void* pLocal11 = pArg1->p588;
            sub_00000001415FBDC0((Object_1415FD020*)pLocal11, StatsGetState_1409D1C80(sub_000000014039CEC0(sub_0000000140367E00()), 220) ? true : false);
            return;
        }
        default:
            LogWrite("\"Chronicle\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleRewardsPanelEntry.cpp", 85, "Attempted to activate a reward of value %d", (int)pArg1->n558);
        }
    }
}
