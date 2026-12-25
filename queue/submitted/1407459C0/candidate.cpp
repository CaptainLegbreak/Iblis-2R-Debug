// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014074A950(D2AssertSite*, const char*, ...);   // 0x000000014074A950
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))

struct BankPanel;
struct Buffer;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_14072C2D0;
struct Object_140746DF0;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct UNIT;
struct Object_1407459C0;
struct Object_1407459C0_1;
struct Object_1407459C0_2;
struct Object_1407459C0_3;
struct Object_1407459C0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    char _unk0x00[13];
};
struct Object_1407459C0
{
    void* _unk0x00[2];
};
struct Object_1407459C0_1
{
    void* _unk0x00[3];
};
struct Object_1407459C0_2
{
    long long _unk0x00[3];
};
struct Object_1407459C0_3
{
    void* _unk0x00[2];
};
struct Object_1407459C0_4
{
    void* _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001405525B0(void*);   // 0x00000001405525B0
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
void* sub_000000014072C2D0(Object_14072C2D0*, void*);   // 0x000000014072C2D0
void sub_0000000140746DF0(Object_140746DF0*);   // 0x0000000140746DF0
void sub_00000001407477E0(BankPanel*);   // 0x00000001407477E0
void sub_0000000140747A50(void*);   // 0x0000000140747A50
bool sub_0000000140748E20(void*);   // 0x0000000140748E20
bool sub_0000000140748E60(void*);   // 0x0000000140748E60
void* sub_0000000140749280(void*, void*);   // 0x0000000140749280
void* sub_0000000140749430(unsigned char);   // 0x0000000140749430
void sub_000000014074B9E0(void*);   // 0x000000014074B9E0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x00000001407459C0
void sub_00000001407459C0(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = sub_000000014069D660(pArg1, (void*)"gold_max");
    if (pLocal2)
    {
        Object_1407459C0 tLocal3;
        from_c_str((Object_140384160*)(&tLocal3), sub_0000000140749430((unsigned char)sub_0000000140748E60(pArg1)));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    }
    int nLocal4 = 0;
    if (sub_0000000140748E20(pArg1))
    {
        nLocal4 = StatsGetCurrentStat((UNIT*)pLocal1, 15, 0);
    }
    else
    {
        if (sub_0000000140748E60(pArg1))
        {
            Object_1407459C0_1 tLocal5;
            nLocal4 = sub_00000001405525B0(sub_0000000140749280(pArg1, &tLocal5));
            sub_000000014074B9E0(&tLocal5);
        }
    }
    if (nLocal4 < 0)
    {
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Gold stat was negative.");
        nLocal4 = 0;
    }
    void* pLocal6 = sub_000000014069D660(pArg1, (void*)"gold_amount");
    if (pLocal6)
    {
        Object_1407459C0_2 tLocal7;
        sub_00000001406A2E70(*(char(*)[0x14])&tLocal7, "%u", sub_0000000140571070(nLocal4));
        Object_1407459C0_3 tLocal8;
        from_c_str((Object_140384160*)(&tLocal8), &tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
    }
    void* pLocal9 = sub_00000001406A2C30(pArg1, (void*)"gold_withdraw");
    if (pLocal9)
    {
        unsigned char nLocal11;
        void* pLocal10 = Allocator_143E5C680(&nLocal11);
        void* pLocal12 = StrGetStringByKey(Object_140384160((void*)"disabledGoldWithdraw"));
        Object_1407459C0_4 tLocal13;
        String_143E5C680(&tLocal13, pLocal12, (unsigned long long)pLocal10);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, &tLocal13);
        FreeBuffer(*(Buffer*)(&tLocal13));
        if (!nLocal4)
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal9);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal9);
        }
    }
    sub_00000001407477E0((BankPanel*)pArg1);
    sub_0000000140746DF0((Object_140746DF0*)pArg1);
    sub_0000000140747A50(pArg1);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
