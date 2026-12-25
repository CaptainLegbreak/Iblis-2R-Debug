// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419DB3D0
int sub_00000001419DB3D0(int nArg1)
{
    return (nArg1 ^ (unsigned int)nArg1 >> 8 ^ (unsigned int)nArg1 >> 16 ^ (unsigned int)nArg1 >> 24) & 0xFF;
}
