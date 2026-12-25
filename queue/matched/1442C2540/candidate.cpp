// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C2540;
struct Object_1442C2540_1;
struct Object_1442C2540_1
{
    char _unk0x00[0x1C8];
    Object_1442C2540* p1C8;                 // 0x1C8
};
struct Object_1442C2540
{
    char _unk0x00[0x3];
};

// 0x00000001442C2540
void* sub_00000001442C2540(Object_1442C2540_1* pArg1, int nArg2)
{
    return &pArg1->p1C8[nArg2];
}
