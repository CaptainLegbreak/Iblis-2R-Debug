// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014997D530[];   // 0x000000014997D530
void sub_0000000140750350(void*, void*, void*);   // 0x0000000140750350
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140750A40
void sub_0000000140750A40(void*** pArg1, ...)
{
    short nLocal1 = UnitGetClassEx(**pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 210);
    sub_0000000140750350(g_000000014997D530, (void*)"Unexpected NPC vendor class %d", &nLocal1);
}
