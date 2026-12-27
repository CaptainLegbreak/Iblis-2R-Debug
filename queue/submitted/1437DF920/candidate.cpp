// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool IsDigit(char);   // 0x00000001437DF8E0

// 0x00000001437DF920
bool IsHexDigit(char cArg1)
{
    return IsDigit(cArg1) || cArg1 >= 97 && cArg1 <= 102 || cArg1 >= 65 && cArg1 <= 70;
}
