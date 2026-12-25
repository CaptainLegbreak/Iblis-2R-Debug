// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001437C9C80(char);   // 0x00000001437C9C80
bool sub_00000001437C9D20(char);   // 0x00000001437C9D20

// 0x00000001437CB520
bool sub_00000001437CB520(void* pArg1, char cArg2)
{
    return sub_00000001437C9D20(cArg2) || sub_00000001437C9C80(cArg2) || cArg2 == 58 || cArg2 == 32;
}
