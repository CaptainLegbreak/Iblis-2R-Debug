// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140F4C710
bool sub_0000000140F4C710(char cArg1)
{
    if (cArg1 >= 97 && cArg1 <= 122)
        cArg1 -= 32;
    return *(bool*)&cArg1;
}
