// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410BD220;
struct Object_1410BD220
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_00000001410BDB10(void*);   // 0x00000001410BDB10
void* sub_0000000141101D70(void*);   // 0x0000000141101D70

// 0x00000001410BD220
void* sub_00000001410BD220(Object_1410BD220* pArg1)
{
    sub_00000001410BDB10(pArg1);
    sub_0000000141101D70(&pArg1->n18);
    return pArg1;
}
