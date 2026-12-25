// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
int sub_000000014084E620(void*, int, int, unsigned char);   // 0x000000014084E620
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x000000014084E690
int sub_000000014084E690(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg2 != 0 || nArg3 != 0)
    {
        if (nArg3 != 0)
            return sub_000000014084E620(pArg1, nArg2, nArg3, nArg4);
        return sub_000000014084E5C0(pArg1, nArg2, nArg4);
    }
}
