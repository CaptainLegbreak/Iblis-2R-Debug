// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern unsigned char g_0000000149D5F766;   // 0x0000000149D5F766
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001404C2700
void sub_00000001404C2700(void* pArg1)
{
    if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1223) == 318 && UnitGetMode((UNIT const*)pArg1) == 2)
    {
        g_0000000149D5F766 = 1;
    }
}
