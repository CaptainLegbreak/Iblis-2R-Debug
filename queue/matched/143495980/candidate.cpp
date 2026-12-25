// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D8EC0(void*, char, void*, int);   // 0x00000001433D8EC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
void* sub_000000014343CCD0(void*, void*);   // 0x000000014343CCD0

// 0x0000000143495980
void* sub_0000000143495980(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 >= 0)
    {
        if (nArg2 > 31)
            return sub_000000014343C920(pArg1, nArg2);
        sub_00000001433D8EC0(pArg4, 0, pArg3, nArg2);
        return sub_000000014343CCD0(pArg1, pArg4);
    }
}
