// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned short* g_00000001493E09E0;   // 0x00000001493E09E0
extern int g_00000001493E09F8;   // 0x00000001493E09F8
extern int g_00000001493E0A0C;   // 0x00000001493E0A0C
extern int g_00000001493E0A10;   // 0x00000001493E0A10

// 0x000000014533FD50
bool sub_000000014533FD50(unsigned int nArg1)
{
    if ((int)nArg1 <= 102 && (int)nArg1 >= 65 && ((int)nArg1 <= 70 || (int)nArg1 >= 97) || (int)nArg1 >= 0xFF21 && (int)nArg1 <= 0xFF46 && ((int)nArg1 <= 0xFF26 || (int)nArg1 >= 0xFF41))
        return true;
    int nLocal1 = g_00000001493E09E0[(int)(nArg1 < 0xD800 ? g_00000001493E09E0[(int)nArg1 >> 5] * 4 + (nArg1 & 0x1F) : nArg1 <= 0xFFFF ? g_00000001493E09E0[((int)nArg1 <= 0xDBFF ? 320 : 0) + ((int)nArg1 >> 5)] * 4 + (nArg1 & 0x1F) : nArg1 > 0x10FFFF ? g_00000001493E09F8 + 128 : (int)nArg1 >= g_00000001493E0A0C ? g_00000001493E0A10 : g_00000001493E09E0[g_00000001493E09E0[((int)nArg1 >> 11) + 0x820] + ((int)nArg1 >> 5 & 0x3F)] * 4 + (nArg1 & 0x1F))];
    return (nLocal1 & 0x1F) == 9 ? true : false;
}
