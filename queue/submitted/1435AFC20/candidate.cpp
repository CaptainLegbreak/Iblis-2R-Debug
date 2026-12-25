// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AFC20;
struct Object_1435AFC20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_00000001435B0D10(void*, void*);   // 0x00000001435B0D10

// 0x00000001435AFC20
bool sub_00000001435AFC20(Object_1435AFC20* pArg1, void* pArg2)
{
    sub_00000001435B0D10(&pArg1->n08, pArg2);
    return false;
}
