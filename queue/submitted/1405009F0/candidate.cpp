// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405009F0;
struct Object_1405009F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140503930(void*);   // 0x0000000140503930

// 0x00000001405009F0
void* sub_00000001405009F0(Object_1405009F0* pArg1, void* pArg2)
{
    pArg1->n20 = *(unsigned char*)sub_0000000140503930(pArg2);
    return pArg1;
}
