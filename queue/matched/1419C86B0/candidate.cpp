// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001419998B0(void*);   // 0x00000001419998B0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419C8BC0(void*);   // 0x00000001419C8BC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419C86B0
bool sub_00000001419C86B0(void* pArg1, void* pArg2)
{
    return !sub_00000001419C8BC0(pArg2) && sub_00000001419998B0(pArg2);
}
