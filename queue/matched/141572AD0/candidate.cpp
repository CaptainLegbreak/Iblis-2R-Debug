// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141576740(void*, void*);   // 0x0000000141576740
void* sub_0000000141576BF0(void*);   // 0x0000000141576BF0
void* sub_0000000141576CF0(void*);   // 0x0000000141576CF0
// iblis: differs its result is used here
void sub_0000000141577250(void*, void*);   // 0x0000000141577250
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141572AD0
void* sub_0000000141572AD0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; sub_0000000141576740(&pArg2, &pArg3); sub_0000000141576CF0(&pArg2))
    {
        sub_0000000141577250(&nArg4, sub_0000000141576BF0(&pArg2));
    }
    return pArg1;
}
