// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143522E40(void*, void*, void*);   // 0x0000000143522E40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001435235F0(void*);   // 0x00000001435235F0
void sub_0000000143523C00(void*, void*, int);   // 0x0000000143523C00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435251E0
void sub_00000001435251E0(void* pArg1, char* str)
{
    sub_00000001435235F0(pArg1);
    while (*str)
    {
        sub_0000000143522E40(pArg1, pArg1, (void*)10);
        int nLocal1 = *str - 48;
        sub_0000000143523C00(pArg1, pArg1, nLocal1);
        ++str;
    }
}
