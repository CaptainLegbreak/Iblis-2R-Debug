// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145170EE0;
struct Object_145170EE0_1;
struct Object_145170EE0_1
{
    void* p00;                              // 0x00
    void* _unk0x08[2];
};
struct Object_145170EE0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
};

void* sub_0000000145167290(void*, void*, void*, void*);   // 0x0000000145167290
void* sub_000000014516A3B0(void*);   // 0x000000014516A3B0

// 0x0000000145170EE0
void* sub_0000000145170EE0(Object_145170EE0* pArg1, Object_145170EE0_1* pArg2)
{
    if (pArg1->p08)
    {
        Object_145170EE0_1 tLocal1;
        sub_0000000145167290(&tLocal1, *pArg1->p08, pArg1->p08, &pArg1->p08[pArg1->n00]);
        if (!tLocal1.p00)
            sub_000000014516A3B0(&tLocal1);
        *pArg2 = tLocal1;
        return pArg2;
    }
    else
    {
        sub_0000000145167290(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
        return pArg2;
    }
}
