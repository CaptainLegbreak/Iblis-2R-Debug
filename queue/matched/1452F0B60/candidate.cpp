// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F0B60;
struct Object_1452F0B60_1;
struct Object_1452F0B60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_1452F0B60
{
    char _unk0x00[0x10];
};

void* sub_0000000140344640(void*);   // 0x0000000140344640
// iblis: differs its result is used here
void* sub_00000001452F06A0(void*);   // 0x00000001452F06A0

// 0x00000001452F0B60
void* sub_00000001452F0B60(Object_1452F0B60* pArg1, Object_1452F0B60_1* pArg2)
{
    *pArg1 = *(Object_1452F0B60*)sub_00000001452F06A0(&pArg2->n00);
    sub_0000000140344640(&pArg2->n10);
    return pArg1;
}
