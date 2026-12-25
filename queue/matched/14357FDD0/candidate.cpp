// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357FDD0;
struct Object_14357FDD0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143537290();   // 0x0000000143537290
void* sub_0000000143581F20(void*, void*);   // 0x0000000143581F20

// 0x000000014357FDD0
void* sub_000000014357FDD0(Object_14357FDD0* pArg1)
{
    sub_0000000143581F20(&pArg1->n00, sub_0000000143537290());
    return pArg1;
}
