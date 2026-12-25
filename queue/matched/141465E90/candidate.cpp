// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0

// 0x0000000141465E90
void* sub_0000000141465E90(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    int nLocal2 = sub_000000014065C780(sub_0000000140A5FCF0(&nLocal1, pArg2));
    int nLocal3;
    int nLocal4 = nLocal2 + sub_000000014065C780(sub_0000000140A5FCF0(&nLocal3, pArg3));
    sub_0000000140A5EF10((int*)pArg1, &nLocal4, nullptr);
    return pArg1;
}
