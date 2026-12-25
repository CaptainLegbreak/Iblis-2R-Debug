// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFD2F0;
struct Object_142EFD2F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0

// 0x0000000142EFD2F0
void* sub_0000000142EFD2F0(Object_142EFD2F0* pArg1)
{
    pArg1->n00 = 4;
    pArg1->n04 = 1;
    sub_000000014101D1C0(&pArg1->n08);
    return pArg1;
}
