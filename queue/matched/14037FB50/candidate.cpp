// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014037A4F0(void*, void*);   // 0x000000014037A4F0
void* sub_0000000140388990(void*);   // 0x0000000140388990
void* sub_0000000140388BE0(void*);   // 0x0000000140388BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014037FB50
void* sub_000000014037FB50(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; sub_000000014037A4F0(&pArg1, &pArg2); ++pArg3, sub_0000000140388BE0(&pArg1))
    {
        *pArg3 = *(int*)sub_0000000140388990(&pArg1);
    }
    return pArg3;
}
