// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_140883B40
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140884DC0(void*);   // 0x0000000140884DC0
void* sub_0000000140885340(void*);   // 0x0000000140885340

// 0x0000000140883B40
void* sub_0000000140883B40(Object_140883B40* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_0000000140884DC0(pArg3);
    sub_0000000140885340(&pArg1->n00);
    return pArg1;
}
