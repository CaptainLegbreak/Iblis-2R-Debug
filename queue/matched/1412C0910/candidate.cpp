// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0910;
struct Object_1412C0910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x267];
    unsigned char n268;                     // 0x268
};

float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_00000001412ADDB0(void*);   // 0x00000001412ADDB0

// 0x00000001412C0910
void* sub_00000001412C0910(Object_1412C0910* pArg1)
{
    sub_00000001412ADDB0(&pArg1->n00);
    sub_0000000141061040(&pArg1->n268);
    return pArg1;
}
