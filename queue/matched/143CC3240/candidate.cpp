// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CC3240;
struct Object_143CC3240
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
};

// 0x0000000143CC3240
void* sub_0000000143CC3240(Object_143CC3240* pArg1)
{
    return (void*)((unsigned long long)pArg1->n00 << 32 | (unsigned long long)pArg1->n04);
}
