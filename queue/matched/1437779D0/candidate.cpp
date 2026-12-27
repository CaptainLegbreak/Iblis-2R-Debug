// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014377DFF0(void*);   // 0x000000014377DFF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014377E990(void*, void*, void*, void*, void*, void*);   // 0x000000014377E990
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437779D0
void* sub_00000001437779D0(void* dst, void* dstLen, float value)
{
    int nLocal1 = sub_000000014377DFF0(&value);
    return sub_000000014377E990(&dst, dstLen, &value, (void*)" (", &nLocal1, (void*)")");
}
