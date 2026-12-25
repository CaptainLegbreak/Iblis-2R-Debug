// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143ED5C70(void*, void*);   // 0x0000000143ED5C70
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143ED5CD0(void*);   // 0x0000000143ED5CD0

// 0x0000000143ED5D30
bool sub_0000000143ED5D30(void* pArg1, void* pArg2)
{
    return sub_0000000143ED5C70(pArg1, pArg2) && sub_0000000143ED5CD0(pArg1);
}
