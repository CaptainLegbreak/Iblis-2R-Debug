// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415753C0;
struct Object_1415753C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    int nCC;                                // 0xCC
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001406C77F0(void*);   // 0x00000001406C77F0

// 0x00000001415753C0
void* sub_00000001415753C0(Object_1415753C0* pArg1)
{
    sub_00000001406C77F0(&pArg1->n00);
    sub_000000014052EE80(&pArg1->n10);
    pArg1->nC8 = 0;
    pArg1->nC9 = 0;
    pArg1->nCC = 0;
    return pArg1;
}
