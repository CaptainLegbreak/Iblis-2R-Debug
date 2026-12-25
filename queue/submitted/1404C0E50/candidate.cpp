// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Element_1404C8B30;
struct UNIT;
struct Object_1404C0E50;
struct Object_1404C0E50
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};

struct Vector_1404C8B30
{
    Element_1404C8B30& operator[](unsigned long long);   // 0x00000001404C8B30
    void* _unk0x00[1];
};
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036ADF0();   // 0x000000014036ADF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_0000000140403610(int, bool);   // 0x0000000140403610
// iblis: differs the result is used here
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_00000001404B0050(UNIT*);   // 0x00000001404B0050
void* sub_00000001404B9350();   // 0x00000001404B9350
// iblis: differs the caller takes 8 bytes
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD710(void*);   // 0x00000001404BD710
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BE410();   // 0x00000001404BE410
int sub_00000001404BF680();   // 0x00000001404BF680
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140721EE0(void*, int);   // 0x0000000140721EE0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404C0E50
void sub_00000001404C0E50(void* pArg1)
{
    sub_000000014036ADF0();
    if (!pArg1)
    {
        sub_00000001404BD0C0();
        return;
    }
    if (sub_00000001404B9350())
    {
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BD9A0(1);
    g_0000000149D5F8C8 = 0;
    sub_0000000140403640(0, 0);
    sub_000000014036ADF0();
    !sub_00000001404B9350() || (_wassert(L"UINPCMenuGetActive() == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB4E), 0);
    sub_00000001404BD710(pArg1);
    sub_00000001409F4720((UNIT*)sub_00000001404B9350(), 0);
    unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB51);
    if (!sub_0000000140403610(8, 0))
    {
#line 2900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        BC_VERIFY_TEXT("could not bring up npcmenu", "\"could not bring up npcmenu\"");
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BE410();
    int nLocal2 = sub_00000001404BF680();
    if (((Object_1404C0E50*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal2))->n1C)
    {
        int nLocal3 = sub_0000000140721EE0(sub_00000001404B9350(), 1);
        if (nLocal3)
        {
            sub_00000001404B0050((UNIT*)pArg1);
            sub_0000000140601530(nLocal3, sub_000000014039CEC0(sub_0000000140367E00()), 0, 1, 0);
        }
        ((Object_1404C0E50*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal2))->n1C = 0;
    }
}
