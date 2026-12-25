// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198F710;
struct Object_14198F710_1;
struct Object_14198F710_1
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_14198F710
{
    Object_14198F710_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014198AC10(void*, void*, int);   // 0x000000014198AC10

// 0x000000014198F710
void* sub_000000014198F710(Object_14198F710* pArg1)
{
    return sub_000000014198AC10(&pArg1->p00->n1B0, pArg1->p08, 0);
}
