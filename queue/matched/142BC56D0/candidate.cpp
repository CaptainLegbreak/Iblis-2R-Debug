// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC56D0;
struct Object_142BC56D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000142C37210(void*);   // 0x0000000142C37210

// 0x0000000142BC56D0
void* sub_0000000142BC56D0(Object_142BC56D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = *(unsigned char*)sub_0000000142C37210(pArg2);
    pArg1->n04 = *sub_0000000140352C80(pArg3);
    return pArg1;
}
