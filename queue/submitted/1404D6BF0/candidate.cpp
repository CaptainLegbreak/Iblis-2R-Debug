// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014039CF30(int);   // 0x000000014039CF30
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void* sub_0000000140452FF0();   // 0x0000000140452FF0
int sub_00000001404D1570(int);   // 0x00000001404D1570
unsigned char sub_00000001404D1770(int, unsigned char);   // 0x00000001404D1770
void sub_00000001404D6BA0(int, unsigned char);   // 0x00000001404D6BA0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404D6BF0
void sub_00000001404D6BF0(int nArg1, unsigned char nArg2)
{
    if (sub_0000000140368D00() || sub_000000014039CF30(sub_0000000140367E00()))
        return;
    if (nArg1 > 8 && sub_000000014036B040())
        return;
    (void)(nArg1 >= 0 || nArg1 <= 15 || (_wassert((wchar_t const*)L"key >= 0 || key <= MAX_HOTKEYS - 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp", 816), 0));
    if (!sub_00000001404032B0(3))
    {
        int nLocal1 = sub_00000001404D1570(nArg1);
        void* pLocal2;
        bool bLocal3 = sub_0000000142A47E70(sub_0000000140452FF0()) && !(pLocal2 = sub_000000014051D4C0(), sub_000000014051EF20(pLocal2, nLocal1));
        if (bLocal3)
        {
            sub_00000001404D6BA0(nArg1, nArg2);
            return;
        }
        if (nArg2)
            sub_00000001404D1770(nArg1, 0);
    }
}
