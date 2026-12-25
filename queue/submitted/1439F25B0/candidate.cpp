// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439F25B0;
struct Object_1439F25B0
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

// 0x00000001439F25B0
void* sub_00000001439F25B0(Object_1439F25B0* pArg1)
{
    return (void*)((unsigned long long)pArg1->n04 << 32 | (unsigned long long)pArg1->n00);
}
