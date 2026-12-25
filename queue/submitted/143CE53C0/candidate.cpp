// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE53C0;
struct Object_143CE53C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_0000000143CE5290(void*);   // 0x0000000143CE5290

// 0x0000000143CE53C0
void* sub_0000000143CE53C0(Object_143CE53C0* pArg1)
{
    pArg1->n00 = 255;
    pArg1->n04 = 0;
    sub_0000000143CE5290(&pArg1->n08);
    return pArg1;
}
