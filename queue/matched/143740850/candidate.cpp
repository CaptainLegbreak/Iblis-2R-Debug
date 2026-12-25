// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143740850;
struct Object_143740850
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143743A40(void*, void*);   // 0x0000000143743A40

// 0x0000000143740850
void* sub_0000000143740850(Object_143740850* pArg1, void* pArg2)
{
    return sub_0000000143743A40(&pArg1->n20, pArg2);
}
