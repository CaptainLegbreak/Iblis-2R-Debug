// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void PathJoin(void*, void*, void*, void*);   // 0x000000014378E7B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014378EF20(void*, void*, void*);   // 0x000000014378EF20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014378ED00
void sub_000000014378ED00(void* dst, void* dstLen, void* base, void* rel)
{
    sub_000000014378EF20(dst, dstLen, base);
    PathJoin(dst, dstLen, dst, rel);
}
