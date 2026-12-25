// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144F17570
int sub_0000000144F17570(int nArg1)
{
    return (unsigned int)nArg1 >> 24 | (unsigned int)nArg1 >> 8 & 0xFF00 | nArg1 << 8 & 0xFF0000 | nArg1 << 24;
}
