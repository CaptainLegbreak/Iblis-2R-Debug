// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E79F20;
struct Object_142E79F20_1;
struct Object_142E79F20_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_142E79F20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    Object_142E79F20_1 t04;                 // 0x04
};
#pragma pack(pop)

// 0x0000000142E79F20
void* sub_0000000142E79F20(Object_142E79F20* pArg1, unsigned char* pArg2, Object_142E79F20_1* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->t04 = *pArg3;
    return pArg1;
}
