// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_0000000145CD9A6B;   // 0x0000000145CD9A6B
void* sub_0000000140A49020(void*, void*, void*, int);   // 0x0000000140A49020
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A50290(void*, unsigned char);   // 0x0000000140A50290
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A5FD50(void*, void*);   // 0x0000000140A5FD50
void* sub_0000000140A5FDB0(void*, unsigned char);   // 0x0000000140A5FDB0

// 0x0000000140A499D0
void* sub_0000000140A499D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 255;
    if (sub_0000000140A49020(pArg2, pArg3, &nLocal1, 0) && nLocal1 != 255)
    {
        int nLocal2;
        sub_0000000140A5FD50(pArg1, sub_0000000140A50290(&nLocal2, nLocal1));
        return pArg1;
    }
    sub_0000000140A5FDB0(pArg1, g_0000000145CD9A6B);
    return pArg1;
}
