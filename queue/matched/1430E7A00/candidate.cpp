// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001430E7A60(void*);   // 0x00000001430E7A60
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001430E7AA0(void*);   // 0x00000001430E7AA0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001430E7AE0(void*);   // 0x00000001430E7AE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430E7A00
bool sub_00000001430E7A00(void* pArg1)
{
    return sub_00000001430E7A60(pArg1) || sub_00000001430E7AA0(pArg1) || sub_00000001430E7AE0(pArg1);
}
