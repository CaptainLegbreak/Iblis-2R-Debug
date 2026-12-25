// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439A2480
bool sub_00000001439A2480(float fArg1)
{
    float fLocal1 = fArg1;
    return (*(int*)&fLocal1 & 0x80000000) != 0;
}
