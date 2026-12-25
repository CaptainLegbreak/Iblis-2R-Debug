// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CC09E0[];   // 0x0000000149CC09E0
extern char g_0000000149CC0A78[];   // 0x0000000149CC0A78
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_000000014450E3C0(int, int);   // 0x000000014450E3C0
void sub_000000014450E3F0(void*, int, int);   // 0x000000014450E3F0
void sub_000000014450E6E0(void*, unsigned char, unsigned char);   // 0x000000014450E6E0
int sub_000000014450E810(void*, unsigned char, void*, unsigned char);   // 0x000000014450E810

// 0x000000014450E720
void sub_000000014450E720(void* pArg1, bool* pArg2, int* pArg3)
{
    unsigned char nLocal1 = 252;
    bool bLocal2 = sub_000000014450E3C0(pArg3[0], pArg3[1]);
    int nLocal3 = sub_000000014450E810(pArg3, *pArg2, &bLocal2, nLocal1);
    (void)(bLocal2 >= 1 || (_wassert((wchar_t const*)g_0000000149CC0A78, (wchar_t const*)g_0000000149CC09E0, 186), 0));
    if (nLocal3 > 0)
    {
        sub_000000014450E3F0(pArg1, 1, nLocal1);
        sub_000000014450E6E0(pArg1, bLocal2, *pArg2);
        *pArg2 = bLocal2;
        return;
    }
    sub_000000014450E3F0(pArg1, 0, nLocal1);
}
