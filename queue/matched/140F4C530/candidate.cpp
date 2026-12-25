// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014A890FC8;   // 0x000000014A890FC8
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F4C530
int sub_0000000140F4C530(void* pArg1)
{
    if (g_000000014A890FC8)
        pArg1 = g_000000014A890FC8;
    if (!sub_0000000143776CB0((char*)pArg1, (char*)"JP"))
        return 1;
    else if (!sub_0000000143776CB0((char*)pArg1, (char*)"SA"))
        return 2;
    else if (!sub_0000000143776CB0((char*)pArg1, (char*)"KR"))
        return 4;
    else if (!sub_0000000143776CB0((char*)pArg1, (char*)"GB"))
        return 8;
    return 0;
}
