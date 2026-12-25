// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441B4540
int sub_00000001441B4540(int nArg1)
{
    nArg1 = (unsigned int)nArg1 >> 16 & 0xFFFF | nArg1 << 16 & 0xFFFF0000;
    nArg1 = (unsigned int)nArg1 >> 8 & 0xFF00FF | nArg1 << 8 & 0xFF00FF00;
    nArg1 = (unsigned int)nArg1 >> 4 & 0xF0F0F0F | nArg1 << 4 & 0xF0F0F0F0;
    nArg1 = (unsigned int)nArg1 >> 2 & 0x33333333 | nArg1 << 2 & 0xCCCCCCCC;
    return (unsigned int)nArg1 >> 1 & 0x55555555 | nArg1 << 1 & 0xAAAAAAAA;
}
