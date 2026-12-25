// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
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
        return sub_00000001403AE2F0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x65C];
    unsigned short wFlags65C;               // 0x65C
};

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403ACA30(int, unsigned char, int);   // 0x00000001403ACA30
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
void sub_00000001403AD670(int, void*);   // 0x00000001403AD670
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403AD870();   // 0x00000001403AD870
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001403ACB30
void sub_00000001403ACB30(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot NotifyStatUpdate."))
        return;
    if (pArg2 && !UnitGetType(pArg2))
    {
        unsigned int nLocal1;
        unsigned char nLocal2;
        switch (nArg3)
        {
        case 12:
            nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
            sub_00000001403ACAB0(nArg1, 12, (void*)(unsigned long long)nLocal1);
            nLocal2 = GetGlobalInitParams()->wFlags65C & 4 ? true : false;
            if (nLocal2)
                sub_00000001403ACAB0(nArg1, 21, (void*)(unsigned long long)nLocal1);
            break;
        case 14:
            sub_00000001403ACA30(nArg1, 4, nArg4);
            sub_00000001403ACA30(nArg1, 5, nArg4);
        }
        return;
    }
    if (pArg2 && UnitGetType(pArg2) == 1 && !UnitGetMode((UNIT const*)pArg2))
    {
        sub_00000001403ACA30(nArg1, 1, 1);
        sub_00000001403ACA30(nArg1, 2, 1);
        sub_00000001403ACA30(nArg1, 3, 1);
        sub_00000001403AD670(nArg1, pArg2);
    }
}
