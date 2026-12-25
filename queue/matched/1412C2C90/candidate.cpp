// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C2C90;
struct Object_1412C2C90
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

float sub_0000000141061040(void*);   // 0x0000000141061040

// 0x00000001412C2C90
void* sub_00000001412C2C90(Object_1412C2C90* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000141061040(&pArg1->n04);
    return pArg1;
}
