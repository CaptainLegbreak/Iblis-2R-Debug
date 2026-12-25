// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC390;
struct Object_1435AC390
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

void sub_00000001435F1C80(void*);   // 0x00000001435F1C80

// 0x00000001435AC390
void sub_00000001435AC390(Object_1435AC390* pArg1)
{
    sub_00000001435F1C80(&pArg1->nD0);
}
