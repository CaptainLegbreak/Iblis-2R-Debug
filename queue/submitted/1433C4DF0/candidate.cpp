// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C4DF0;
struct Object_1433C4DF0_1;
struct Object_1433C4DF0_1
{
    char _unk0x00[0x148];
};
#pragma pack(push, 1)
struct Object_1433C4DF0
{
    char _unk0x00[0x4];
    Object_1433C4DF0_1 t04;                 // 0x04
};
#pragma pack(pop)

// 0x00000001433C4DF0
void* sub_00000001433C4DF0(Object_1433C4DF0* pArg1, Object_1433C4DF0_1* pArg2)
{
    pArg1->t04 = *pArg2;
    return pArg1;
}
