// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000149CB2E60[];   // 0x0000000149CB2E60
extern char g_0000000149CB2F60[];   // 0x0000000149CB2F60
extern char g_0000000149CB3000[];   // 0x0000000149CB3000
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_00000001443CE720(int, int);   // 0x00000001443CE720

// 0x00000001443CE810
int sub_00000001443CE810(int nArg1, int nArg2)
{
    (void)(nArg1 < 255 || (_wassert((const wchar_t*)g_0000000149CB3000, (const wchar_t*)g_0000000149CB2F60, 50), 0));
    nArg1 = g_0000000149CB2E60[nArg1];
    --nArg2;
    if (nArg2 << 1 <= 255)
        return sub_00000001443CE720(nArg1, nArg2) + 1;
    else
        return 255 - sub_00000001443CE720(nArg1, 254 - nArg2);
}
