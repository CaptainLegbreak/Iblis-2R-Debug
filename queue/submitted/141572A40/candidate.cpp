// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141576740(void*, void*);   // 0x0000000141576740
void* sub_0000000141576BF0(void*);   // 0x0000000141576BF0
void* sub_0000000141576CF0(void*);   // 0x0000000141576CF0
// iblis: differs its result is used here
void sub_0000000141576E10(void*, void*);   // 0x0000000141576E10

// 0x0000000141572A40
void* sub_0000000141572A40(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000141576740(&pArg2, &pArg3); sub_0000000141576CF0(&pArg2))
    {
        sub_0000000141576E10(&pArg4, sub_0000000141576BF0(&pArg2));
    }
    *pArg1 = pArg4;
    return pArg1;
}
