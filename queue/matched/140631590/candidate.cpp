// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140AF2AA0(void*, void*, void*);   // 0x0000000140AF2AA0

// 0x0000000140631590
void* sub_0000000140631590(void* pArg1)
{
    int nLocal1 = 6;
    int nLocal2 = -1;
    sub_0000000140AF2AA0(pArg1, &nLocal1, &nLocal2);
    if (nLocal1 != 6 && nLocal2 != -1)
        return sub_000000014039C750(nLocal2, nLocal1);
    return nullptr;
}
