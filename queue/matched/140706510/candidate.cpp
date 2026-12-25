// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140703050(void*, int, int, int, int, void*, void*, int);   // 0x0000000140703050
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140708800(void*, void*);   // 0x0000000140708800
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140706510
int sub_0000000140706510(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0xA783;
    nLocal2 |= nArg5;
    sub_0000000140703050(pArg1, nArg2, nArg3, nArg4, nLocal2, (void*)sub_0000000140708800, &nLocal1, 0);
    return nLocal1;
}
