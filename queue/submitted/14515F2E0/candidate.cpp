// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(void*);   // 0x000000014515F3E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014515F2E0
bool sub_000000014515F2E0(void* pArg1)
{
    return sub_000000014515F220(pArg1) && (sub_000000014515F3E0(pArg1) & 0xFF) == 127;
}
