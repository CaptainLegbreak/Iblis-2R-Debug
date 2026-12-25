// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C5030;
struct Object_1433C5030_1;
struct Object_1433C5030_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1433C5030
{
    char _unk0x00[0x4];
    Object_1433C5030_1 t04;                 // 0x04
};
#pragma pack(pop)

// 0x00000001433C5030
void* sub_00000001433C5030(Object_1433C5030* pArg1, Object_1433C5030_1* pArg2)
{
    pArg1->t04 = *pArg2;
    return pArg1;
}
