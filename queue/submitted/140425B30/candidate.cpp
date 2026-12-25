// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140424390(void*, void*);   // 0x0000000140424390
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001404271D0(void*, void*);   // 0x00000001404271D0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
void* sub_00000001404275F0(void*);   // 0x00000001404275F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140425B30
void* sub_0000000140425B30(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    for (; sub_00000001404271D0(&nArg2, &nArg3); sub_00000001404275F0(&nArg2))
    {
        sub_0000000140424390(&nArg4, sub_00000001404275E0(&nArg2));
    }
    return pArg1;
}
