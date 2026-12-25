// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144477B40;
struct Object_144477B40
{
    char _unk0x00[0x29264];
    unsigned char n29264;                   // 0x29264
    char _unk0x29265[0x890EF];
    unsigned char nB2354;                   // 0xB2354
};

void sub_00000001444AAC70(void*);   // 0x00000001444AAC70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001444AB1A0(void*);   // 0x00000001444AB1A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001444E62D0(void*);   // 0x00000001444E62D0

// 0x0000000144477B40
void sub_0000000144477B40(Object_144477B40* pArg1)
{
    sub_00000001444E62D0(pArg1);
    sub_00000001444AAC70(pArg1);
    sub_00000001444AB1A0(pArg1);
    pArg1->n29264 = pArg1->nB2354;
}
