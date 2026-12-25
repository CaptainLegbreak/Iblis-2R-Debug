// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F994;   // 0x0000000149D5F994
extern int g_0000000149D5F998;   // 0x0000000149D5F998
extern int g_0000000149D5F99C;   // 0x0000000149D5F99C
extern char g_0000000149D5F9A0[];   // 0x0000000149D5F9A0
int sub_0000000140369570();   // 0x0000000140369570
void sub_00000001404BB310();   // 0x00000001404BB310
void* sub_00000001404C7180(void*, void*);   // 0x00000001404C7180
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001404C23C0
void sub_00000001404C23C0()
{
    int nLocal1 = sub_0000000143701630();
    if ((unsigned int)(nLocal1 - g_0000000149D5F99C) > 1000)
        g_0000000149D5F8EC = nLocal1 + 100;
    else
    {
        int nLocal2 = 10;
        g_0000000149D5F8EC = nLocal1 + *(int*)sub_00000001404C7180(g_0000000149D5F9A0, &nLocal2) * 500 + 0x3A98;
    }
    g_0000000149D5F94C = 0;
    if (!g_0000000149D5F990)
        DebugTrace((char const*)"got overlapping item msgs at line %d of file %s\n", 0xF1A, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    g_0000000149D5F990 = 0;
    g_0000000149D5F994 = 0;
    g_0000000149D5F998 = 0;
    if (!sub_0000000140369570())
        sub_00000001404BB310();
}
