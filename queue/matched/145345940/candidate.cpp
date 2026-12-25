// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145345940
bool sub_0000000145345940(char cArg1)
{
    if ((unsigned char)cArg1 >= 193 && (unsigned char)cArg1 <= 201 || (unsigned char)cArg1 >= 209 && (unsigned char)cArg1 <= 217 || (unsigned char)cArg1 >= 226 && (unsigned char)cArg1 <= 233)
        cArg1 -= 64;
    return *(bool*)&cArg1;
}
