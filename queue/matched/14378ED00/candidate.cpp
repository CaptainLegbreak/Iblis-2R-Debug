// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void PathJoin(void*, void*, void*, void*);   // 0x000000014378E7B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014378EF20(void*, void*, void*);   // 0x000000014378EF20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014378ED00
void sub_000000014378ED00(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_000000014378EF20(pArg1, pArg2, pArg3);
    PathJoin(pArg1, pArg2, pArg1, pArg4);
}
