// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405211E0;
struct Object_1405211E0_1;
struct Object_1405211E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1405211E0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014052DFB0(void*, void*, void*, unsigned char);   // 0x000000014052DFB0
void* sub_0000000140535140(void*);   // 0x0000000140535140
void* sub_0000000140535430(void*);   // 0x0000000140535430

// 0x00000001405211E0
void* sub_00000001405211E0(Object_1405211E0_1* pArg1)
{
    Object_1405211E0 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140535430(&pArg1->n00);
    void* pLocal5 = sub_0000000140535140(&pArg1->n00);
    unsigned char nLocal6;
    return sub_000000014052DFB0(&nLocal6, pLocal5, pLocal4, nLocal3);
}
