// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DA5F0;
struct Object_1419DA5F0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001419E3CF0(void*);   // 0x00000001419E3CF0

// 0x00000001419DA5F0
void* sub_00000001419DA5F0(Object_1419DA5F0* pArg1)
{
    Object_1419DA5F0* pLocal1 = pArg1;
    if (pLocal1)
        return sub_00000001419E3CF0(&pLocal1->n00);
    return nullptr;
}
