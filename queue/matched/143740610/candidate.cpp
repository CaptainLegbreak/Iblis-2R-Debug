// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143740610;
struct Object_143740610
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143741A90(void*, void*, void*);   // 0x0000000143741A90

// 0x0000000143740610
void* sub_0000000143740610(Object_143740610* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000143741A90(&pArg1->n20, pArg2, pArg3);
}
