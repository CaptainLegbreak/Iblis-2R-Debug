// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403DFCF0(void*);   // 0x00000001403DFCF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DCB30
bool sub_00000001403DCB30(long long* pArg1)
{
    return (*pArg1 & 0x7FF0000000000000) == 0x7FF0000000000000 && sub_00000001403DFCF0(pArg1);
}
