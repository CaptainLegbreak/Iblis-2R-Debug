// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern int g_0000000149D5F8C0;   // 0x0000000149D5F8C0
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x00000001404BD710
void sub_00000001404BD710(void* pArg1)
{
    if (pArg1)
    {
        g_0000000149D5F8C0 = 1;
        g_0000000149D5F8BC = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x47E);
        g_0000000149D5F8C4 = (unsigned short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x47F);
        return;
    }
    g_0000000149D5F8C0 = 0;
}
