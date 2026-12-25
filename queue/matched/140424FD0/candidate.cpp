// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140423F70(void*, int, void*);   // 0x0000000140423F70
bool sub_00000001404271D0(void*, void*);   // 0x00000001404271D0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
void* sub_00000001404275F0(int*);   // 0x00000001404275F0

// 0x0000000140424FD0
int sub_0000000140424FD0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; sub_00000001404271D0(&nArg1, &nArg2); sub_00000001404275F0(&nArg1))
    {
        nLocal1 = sub_0000000140423F70(&nArg4, nLocal1, sub_00000001404275E0(&nArg1));
    }
    return nLocal1;
}
