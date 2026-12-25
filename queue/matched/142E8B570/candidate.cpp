// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E8B570;
struct Object_142E8B570
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};

void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0

// 0x0000000142E8B570
float sub_0000000142E8B570(Object_142E8B570* pArg1)
{
    return *(float*)sub_00000001405EDAB0(&pArg1->n00, &pArg1->n04);
}
