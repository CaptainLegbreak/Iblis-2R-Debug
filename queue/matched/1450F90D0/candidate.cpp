// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F90D0;
struct Object_1450F90D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145100F10(void*, void*);   // 0x0000000145100F10

// 0x00000001450F90D0
void* sub_00000001450F90D0(Object_1450F90D0* pArg1, void* pArg2)
{
    sub_0000000145100F10(&pArg1->n00, pArg2);
    return pArg1;
}
