// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416B0FB0;
struct Object_1416B0FE0;
struct Object_1416B0FE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_00000001416B0FB0(Object_1416B0FB0*);   // 0x00000001416B0FB0

// 0x00000001416B0FE0
void* sub_00000001416B0FE0(Object_1416B0FE0* pArg1)
{
    sub_00000001416B0FB0((Object_1416B0FB0*)(&pArg1->n04));
    return pArg1;
}
