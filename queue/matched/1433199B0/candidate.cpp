// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* Allocate(void*, int, int);   // 0x0000000143341710

// 0x00000001433199B0
void* sub_00000001433199B0(void* pArg1, void** x, int n)
{
    void** p = (void**)Allocate(pArg1, (int)((unsigned long long)(unsigned int)n << 3), 8);
    for (unsigned int i = 0; i < n; ++i)
    {
        p[(unsigned long long)i] = x[(unsigned long long)i];
    }
    return p;
}
