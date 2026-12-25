// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000148248E20[];   // 0x0000000148248E20

// 0x00000001436D3F50
int sub_00000001436D3F50(int nArg1)
{
    if (nArg1 < 0 || nArg1 >= 128)
        return 0;
    return g_0000000148248E20[nArg1] & 0x44;
}
