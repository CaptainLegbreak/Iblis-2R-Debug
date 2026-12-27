// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    NUM_CCMDS = 103,
};
typedef int (*Fn_140CCAB50)(void*, void*, void*, int);
struct D2PlayerDataStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x5800];
    void* lastCCmdTimer;                // 0x5800
};

extern Fn_140CCAB50 g_0000000145D32450[];   // 0x0000000145D32450
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140CCAB50
int sub_0000000140CCAB50(D2GameStrc* pArg1, UNIT* pArg2, unsigned char* pArg3, int nArg4)
{
    int nLocal1 = 3;
    int nLocal2 = 1;
    int nLocal3 = 0;
    unsigned char bCmd = *pArg3;
#line 8501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(bCmd < NUM_CCMDS);
#line 8502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(g_0000000145D32450[(unsigned long long)(unsigned int)bCmd], "sgcptIncomingMessageChart[bCmd].pfnProcess");
    switch (bCmd)
    {
    case 63:
        if (UnitGetMode((UNIT const*)pArg2) == 17)
            nLocal2 = 0;
        break;
    case 21:
    case 60:
        nLocal2 = 0;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 66:
        nLocal2 = UnitIsDead(pArg2);
        if (nLocal2 != 0)
            sub_0000000141969E50((void*)"Ignored a message: %d!\n", bCmd);
        break;
    default:
        nLocal2 = !UnitIsDead(pArg2) && !StatsGetState_1409D1C80(pArg2, 54) ? 0 : 1;
        if (nLocal2 != 0 && bCmd != 38)
            sub_0000000141969E50((void*)"Ignored a message: %d!\n", bCmd);
    }
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pArg2);
    if (!pLocal4)
        nLocal2 = 1;
    if (nLocal2 == 0)
    {
        void* pLocal5 = (void*)TIME_GetNanoseconds();
        pArg1->lastCCmdTimer = pLocal5;
        nLocal1 = g_0000000145D32450[(unsigned long long)(unsigned int)bCmd](pArg1, pArg2, pArg3, nArg4);
    }
    else
    {
        if (nLocal3 == 0)
            LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"  Ignoring message!");
        nLocal1 = nLocal3;
    }
    return nLocal1;
}
