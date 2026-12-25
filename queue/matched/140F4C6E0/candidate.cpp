// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140F4C6E0
bool sub_0000000140F4C6E0(char cArg1)
{
    if (cArg1 >= 65 && cArg1 <= 90)
        cArg1 += 32;
    return *(bool*)&cArg1;
}
