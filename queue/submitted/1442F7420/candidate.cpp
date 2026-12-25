// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001442F7420
bool sub_00000001442F7420(int nArg1)
{
    nArg1 = nArg1 < -128 ? -128 : nArg1;
    nArg1 = nArg1 > 127 ? 127 : nArg1;
    return *(bool*)&nArg1;
}
