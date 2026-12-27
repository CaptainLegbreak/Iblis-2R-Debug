// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_000000014034D340((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

enum class Byte : unsigned char {};
struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    unsigned short wFlags65C;               // 0x65C
};

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
void sub_00000001403AD500(int, int);   // 0x00000001403AD500
bool sub_00000001403AD870();   // 0x00000001403AD870
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001403AD670
void sub_00000001403AD670(int nArg1, UNIT* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot ProcessMonsterKillForEndOfAct."))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 155);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    UNIT* pLocal3;
    unsigned char nLocal4;
    switch (sub_00000001403A8E10(nLocal2, nLocal1))
    {
    case 156:
        sub_00000001403ACAB0(nArg1, 7, (void*)1);
        break;
    case 211:
        sub_00000001403ACAB0(nArg1, 8, (void*)1);
        break;
    case 242:
        sub_00000001403ACAB0(nArg1, 9, (void*)1);
        break;
    case 243:
        sub_00000001403ACAB0(nArg1, 10, (void*)1);
        break;
    case 544:
        sub_00000001403ACAB0(nArg1, 11, (void*)1);
        nLocal4 = GetGlobalInitParams()->wFlags65C & 4 ? true : false;
        if (nLocal4)
            sub_00000001403ACAB0(nArg1, 38, (void*)1);
        switch (Byte(sub_000000014036AEC0()))
        {
        case Byte(1):
            sub_00000001403ACAB0(nArg1, 35, (void*)1);
            break;
        case Byte(2):
            sub_00000001403ACAB0(nArg1, 36, (void*)1);
            pLocal3 = UnitGetControl(nArg1);
            if (pLocal3)
                sub_00000001403AD500(0, UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 208));
        }
    }
}
