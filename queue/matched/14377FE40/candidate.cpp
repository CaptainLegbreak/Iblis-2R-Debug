// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014377FE40
bool bcIsUtf8Trailing(char cArg1)
{
    return (cArg1 & 0xC0) == 128;
}
