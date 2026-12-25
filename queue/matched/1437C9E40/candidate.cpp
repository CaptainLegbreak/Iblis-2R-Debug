// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001437C9C80(char);   // 0x00000001437C9C80
bool sub_00000001437C9D20(char);   // 0x00000001437C9D20

// 0x00000001437C9E40
bool sub_00000001437C9E40(char cArg1)
{
    return sub_00000001437C9D20(cArg1) || sub_00000001437C9C80(cArg1) || cArg1 == 58 || cArg1 == 64;
}
