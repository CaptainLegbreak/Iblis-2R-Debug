// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3D6F0;
struct Object_142D3D6F0
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000142D3D6F0
void* sub_0000000142D3D6F0(void* pArg1, Object_142D3D6F0* pArg2)
{
    return sub_000000014033DC20(&pArg2->n2C0);
}
