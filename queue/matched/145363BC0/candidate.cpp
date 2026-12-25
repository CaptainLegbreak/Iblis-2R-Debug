// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145363BC0;
struct Object_145363BC0_1;
struct Object_145363BC0_1
{
    char _unk0x00[0x78];
    unsigned int n78;                       // 0x78
    char _unk0x7C[0x4];
    long long n80;                          // 0x80
};
struct Object_145363BC0
{
    char _unk0x00[0x18];
    Object_145363BC0_1* p18;                // 0x18
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000141681720(void*, void*, void*, void*, void*);   // 0x0000000141681720

// 0x0000000145363BC0
void* sub_0000000145363BC0(void* pArg1, void* pArg2, Object_145363BC0* pArg3)
{
    long long nLocal1 = pArg3->p18->n78;
    if (nLocal1 == 0)
    {
        sub_0000000140385710(pArg2);
        return pArg2;
    }
    long long nLocal2 = pArg3->p18->n80;
    if (nLocal2 == 0)
    {
        sub_0000000140385710(pArg2);
        return pArg2;
    }
    int nLocal3;
    sub_0000000141681720(pArg2, (void*)nLocal2, (void*)(nLocal2 + nLocal1), sub_0000000140383E30(&nLocal3), nullptr);
    return pArg2;
}
