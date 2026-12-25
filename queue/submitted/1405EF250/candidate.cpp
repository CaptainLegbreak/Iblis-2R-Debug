// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EF250;
struct Object_1405EF250
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001405EDC30(void*, void*, void*);   // 0x00000001405EDC30

// 0x00000001405EF250
void* sub_00000001405EF250(Object_1405EF250* pArg1, void* pArg2)
{
    return sub_00000001405EDC30(&pArg1->n00, (void*)9, pArg2);
}
