// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417A3880;
struct Object_1417A3880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001417AA170(void*);   // 0x00000001417AA170

// 0x00000001417A3880
void* sub_00000001417A3880(Object_1417A3880* pArg1)
{
    sub_000000014052EE80(&pArg1->n00);
    sub_00000001417AA170(&pArg1->nB8);
    return pArg1;
}
