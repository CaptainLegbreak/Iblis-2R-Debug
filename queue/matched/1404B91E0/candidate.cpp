// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
void* UnitGetFromId(int, int);   // 0x000000014039C750
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404B91E0
void sub_00000001404B91E0(int nArg1)
{
    if (nArg1 != g_0000000149D5F8BC)
    {
        DebugTrace(" different ids at line %d file %s\n", 0x1262, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    }
    sub_00000001404BA3C0(nArg1);
    void* pLocal1 = UnitGetFromId(nArg1, 1);
    if (pLocal1)
    {
        sub_00000001409F4720((UNIT*)pLocal1, 1);
    }
}
