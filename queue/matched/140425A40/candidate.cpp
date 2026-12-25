// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140424490(void*, void*);   // 0x0000000140424490
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001404271D0(void*, void*);   // 0x00000001404271D0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
void* sub_00000001404275F0(void*);   // 0x00000001404275F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140425A40
int sub_0000000140425A40(int nArg1, int nArg2, void* pArg3)
{
    for (; sub_00000001404271D0(&nArg1, &nArg2); sub_00000001404275F0(&nArg1))
    {
        if (sub_0000000140424490(&pArg3, sub_00000001404275E0(&nArg1)))
            break;
    }
    return nArg1;
}
