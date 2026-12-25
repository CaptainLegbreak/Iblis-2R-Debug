// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
void sub_0000000140AF2980(void*, void*, void*);   // 0x0000000140AF2980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140AF2AA0
void sub_0000000140AF2AA0(void* pArg1, int* pArg2, int* pArg3)
{
    sub_0000000140AF2980(pArg1, pArg2, pArg3);
    if (*pArg3 == -1)
    {
        *pArg2 = sub_0000000140AF1CE0(pArg1);
        *pArg3 = sub_0000000140AF2360(pArg1);
    }
}
