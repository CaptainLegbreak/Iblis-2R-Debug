// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404D3D80;
struct Object_1404D3D80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010

// 0x00000001404D3D80
void* sub_00000001404D3D80(Object_1404D3D80* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 1;
    sub_0000000140A6A010(&pArg1->n0C);
    return pArg1;
}
