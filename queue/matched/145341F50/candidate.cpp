// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001493D6778;   // 0x00000001493D6778
extern unsigned short* g_00000001493EE930;   // 0x00000001493EE930
extern int g_00000001493EE948;   // 0x00000001493EE948
extern int g_00000001493EE95C;   // 0x00000001493EE95C
extern int g_00000001493EE960;   // 0x00000001493EE960
extern int g_00000001493EE980[];   // 0x00000001493EE980
extern char g_0000000149CF63B0[];   // 0x0000000149CF63B0
extern char g_0000000149CF64A8[];   // 0x0000000149CF64A8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145341F50
int sub_0000000145341F50(unsigned int nArg1, int nArg2)
{
    (void)(nArg2 >= 0 || (_wassert((wchar_t const*)g_0000000149CF64A8, (wchar_t const*)g_0000000149CF63B0, 527), 0));
    if (nArg2 >= g_00000001493D6778)
        return 0;
    else
    {
        unsigned short nLocal1 = g_00000001493EE930[(int)(nArg1 < 0xD800 ? g_00000001493EE930[(int)nArg1 >> 5] * 4 + (nArg1 & 0x1F) : nArg1 <= 0xFFFF ? g_00000001493EE930[((int)nArg1 <= 0xDBFF ? 320 : 0) + ((int)nArg1 >> 5)] * 4 + (nArg1 & 0x1F) : nArg1 > 0x10FFFF ? g_00000001493EE948 + 128 : (int)nArg1 >= g_00000001493EE95C ? g_00000001493EE960 : g_00000001493EE930[g_00000001493EE930[((int)nArg1 >> 11) + 0x820] + ((int)nArg1 >> 5 & 0x3F)] * 4 + (nArg1 & 0x1F))];
        return g_00000001493EE980[nLocal1 + nArg2];
    }
}
