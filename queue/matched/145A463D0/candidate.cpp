// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A463D0;
struct Object_145A463D0_1;
struct Object_145A463D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_145A463D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145A4D030(void*);   // 0x0000000145A4D030

// 0x0000000145A463D0
void* sub_0000000145A463D0(Object_145A463D0* pArg1)
{
    return &((Object_145A463D0_1*)sub_0000000145A4D030(&pArg1->n00))->n10;
}
