// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140BC71D0
void sub_0000000140BC71D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (g_0000000149E9F2B8 == 0)
        return;
    if (pArg2 && UnitGetType(pArg2) && g_0000000149E9F2B8 == 2)
        return;
    if (g_0000000149E9F2B8 < 3)
    {
        sub_0000000140CCBAE0(pArg1, (char const*)pArg3, nArg4);
        LogWrite((char const*)"Combat", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 269, (char const*)"%s", pArg3);
        return;
    }
    DebugTrace((char const*)"%s", pArg3);
}
