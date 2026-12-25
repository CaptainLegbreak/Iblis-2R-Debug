// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430F5E10;
struct Object_1430F5E10_1;
struct Object_1430F5E10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_1430F5E10
{
    char _unk0x00[0x8];
    Object_1430F5E10_1* p08;                // 0x08
};

// 0x00000001430F5E10
void* sub_00000001430F5E10(Object_1430F5E10* pArg1, Object_1430F5E10* pArg2, unsigned char nArg3)
{
    pArg1->p08->n00 = 2;
    pArg1->p08->n10 = nArg3;
    *pArg2 = *pArg1;
    return pArg2;
}
