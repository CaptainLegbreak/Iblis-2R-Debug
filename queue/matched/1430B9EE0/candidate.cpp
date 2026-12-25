// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B9EE0;
struct Object_1430B9EE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13F];
    unsigned char n140;                     // 0x140
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_00000001430B9F20(void*);   // 0x00000001430B9F20

// 0x00000001430B9EE0
void* sub_00000001430B9EE0(Object_1430B9EE0* pArg1)
{
    sub_00000001430B9F20(&pArg1->n00);
    sub_000000014052EE80(&pArg1->n140);
    return pArg1;
}
