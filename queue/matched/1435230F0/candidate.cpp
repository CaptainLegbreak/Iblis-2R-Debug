// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143522F30(void*, void*, void*, void*);   // 0x0000000143522F30
void sub_00000001435240A0(void*, void*, void*, void*, void*);   // 0x00000001435240A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143527040(void*, void*);   // 0x0000000143527040
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435273B0(void*, unsigned int);   // 0x00000001435273B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001435230F0
void sub_00000001435230F0(void* pArg1, void* b, void* c, void* d, void* stack)
{
    int allocCount = 0;
    void* work = sub_0000000143527040(stack, &allocCount);
    sub_0000000143522F30(work, b, c, stack);
    sub_00000001435240A0(work, pArg1, work, d, stack);
    sub_00000001435273B0(stack, allocCount);
}
