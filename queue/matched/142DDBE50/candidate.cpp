// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDBE50;
struct Object_142DDBE50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    float f40;                              // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void* sub_0000000142308E20(void*);   // 0x0000000142308E20
// iblis: differs its result is used here
void* sub_0000000142DDA140(void*);   // 0x0000000142DDA140
void* sub_0000000142DDA170(void*);   // 0x0000000142DDA170

// 0x0000000142DDBE50
void* sub_0000000142DDBE50(Object_142DDBE50* pArg1)
{
    sub_0000000142308E20(&pArg1->n00);
    pArg1->f40 = 1.0f;
    sub_0000000142DDA140(&pArg1->n48);
    sub_0000000142DDA140(&pArg1->n58);
    sub_0000000142DDA170(&pArg1->n68);
    return pArg1;
}
