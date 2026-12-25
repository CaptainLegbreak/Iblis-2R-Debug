// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short* g_00000001493E09E0;   // 0x00000001493E09E0
extern int g_00000001493E09F8;   // 0x00000001493E09F8
extern int g_00000001493E0A0C;   // 0x00000001493E0A0C
extern int g_00000001493E0A10;   // 0x00000001493E0A10
char sub_0000000145340AF0(unsigned int);   // 0x0000000145340AF0

// 0x0000000145341430
bool sub_0000000145341430(unsigned int nArg1)
{
    if ((int)nArg1 <= 159)
        return sub_0000000145340AF0(nArg1) && ((int)nArg1 > 31 || (int)nArg1 < 9 || (int)nArg1 > 13 && (int)nArg1 < 28);
    else
    {
        int nLocal1 = g_00000001493E09E0[(int)(nArg1 < 0xD800 ? g_00000001493E09E0[(int)nArg1 >> 5] * 4 + (nArg1 & 0x1F) : nArg1 <= 0xFFFF ? g_00000001493E09E0[((int)nArg1 <= 0xDBFF ? 320 : 0) + ((int)nArg1 >> 5)] * 4 + (nArg1 & 0x1F) : nArg1 > 0x10FFFF ? g_00000001493E09F8 + 128 : (int)nArg1 >= g_00000001493E0A0C ? g_00000001493E0A10 : g_00000001493E09E0[g_00000001493E09E0[((int)nArg1 >> 11) + 0x820] + ((int)nArg1 >> 5 & 0x3F)] * 4 + (nArg1 & 0x1F))];
        return (nLocal1 & 0x1F) == 16 ? true : false;
    }
}
