// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001403DCC00(void*);   // 0x00000001403DCC00
void* sub_00000001403DFCF0(void*);   // 0x00000001403DFCF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403DC8E0
void* sub_00000001403DC8E0(void* pArg1)
{
    return sub_00000001403DCC00(pArg1) ? (void*)((long long)sub_00000001403DFCF0(pArg1) | 0x10000000000000) : sub_00000001403DFCF0(pArg1);
}
