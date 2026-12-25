// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437951A0;
struct Object_1437951A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140343FA0(void*, void*);   // 0x0000000140343FA0
void* sub_0000000143795440(long long, void*);   // 0x0000000143795440
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001437951A0
void* sub_00000001437951A0(long long nArg1, Object_1437951A0* pArg2)
{
    void* pLocal1 = (void*)8;
    pArg2 = *(Object_1437951A0**)sub_0000000140343FA0(&pArg2, &pLocal1);
    long long nLocal2 = (long long)(&pArg2->n08);
    long long nLocal3 = nLocal2 + nArg1;
    long long nLocal4 = (long long)sub_0000000143AE6080(nLocal3);
    if (nLocal4 == 0)
        return nullptr;
    long long nLocal5 = nLocal4;
    long long* pLocal6 = (long long*)sub_0000000143795440(nLocal5 + nLocal2, pArg2);
    pLocal6[-1] = nLocal4;
    return pLocal6;
}
