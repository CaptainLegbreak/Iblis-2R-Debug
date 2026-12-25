// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D5F804;   // 0x0000000149D5F804
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_00000001404BF720(unsigned char);   // 0x00000001404BF720
void sub_00000001404C1060(unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001404C1060
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404C2490
unsigned char sub_00000001404C2490(unsigned char nArg1)
{
    if (g_0000000149D5F8C8 == 5)
    {
        if (g_0000000149D5F8F8)
        {
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = nullptr;
        }
        sub_00000001404BF720(nArg1);
        return 1;
    }
    if (g_0000000149D5F804 == 3)
    {
        if (g_0000000149D5F8F8)
        {
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = nullptr;
        }
        sub_00000001404C1060(nArg1, 0, 0, 0);
    }
    else
    {
        int nLocal1 = sub_0000000140367E00();
        sub_0000000140488FD0(nLocal1);
        (void)(g_0000000149D5F804 != 3 || (_wassert((wchar_t const*)L"UIState.CurrentState != UIStateGraphicVerifyingAction", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10FE), 0));
    }
    return 1;
}
