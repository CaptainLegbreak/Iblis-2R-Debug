// D2Game server commands: sends command 0x0F for the third argument with the fourth and 0 through 0x140479CD0.

int sub_0000000140C7DFA0(void* pArg0, void* pArg1, unsigned char nCommand, int nValue, int nExtra);   // 0x0000000140C7DFA0

// 0x0000000140C7CF70
int sub_0000000140C7CF70(void* pArg0, void* pArg1, void* pArg2, int nValue)
{
    return sub_0000000140C7DFA0(pArg0, pArg2, 0x0F, nValue, 0);
}
