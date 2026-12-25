// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001415D6560(void*, void*);   // 0x00000001415D6560
void* sub_0000000143CC06B0(void*);   // 0x0000000143CC06B0
void* sub_0000000143CC0770(void*);   // 0x0000000143CC0770
bool sub_000000014520CFB0(void*, void*);   // 0x000000014520CFB0

// 0x000000014520F290
void* sub_000000014520F290(void* pArg1, void* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; sub_00000001415D6560(pArg1, pArg2); sub_0000000143CC0770(pArg1))
    {
        if (sub_000000014520CFB0(&pArg3, sub_0000000143CC06B0(pArg1)))
            ++nLocal1;
    }
    return (void*)nLocal1;
}
