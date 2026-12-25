// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC6960;
struct Object_142CC6960_1;
struct Object_142CC6960_1
{
    void* _unk0x00[2];
};
struct Object_142CC6960
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000142CA1BF0(void*, void*);   // 0x0000000142CA1BF0

// 0x0000000142CC6960
void* sub_0000000142CC6960(Object_142CC6960* pArg1, void* pArg2, Object_142CC6960_1* pArg3)
{
    pArg1->p00 = pArg2;
    Object_142CC6960_1 tLocal1;
    tLocal1 = *pArg3;
    sub_0000000142CA1BF0(&pArg1->n08, &tLocal1);
    return pArg1;
}
