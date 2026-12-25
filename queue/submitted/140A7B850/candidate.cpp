// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A7B850;
struct Object_140A7B850
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140A7B820(void*);   // 0x0000000140A7B820

// 0x0000000140A7B850
void* sub_0000000140A7B850(Object_140A7B850* pArg1)
{
    sub_0000000140A7B820(&pArg1->n20);
    return pArg1;
}
