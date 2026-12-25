// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C4FF0;
struct Object_1433C4FF0_1;
struct Object_1433C4FF0_1
{
    char _unk0x00[0x20];
};
struct Object_1433C4FF0
{
    char _unk0x00[0x8];
    Object_1433C4FF0_1 t08;                 // 0x08
};

// 0x00000001433C4FF0
void* sub_00000001433C4FF0(Object_1433C4FF0* pArg1, Object_1433C4FF0_1* pArg2)
{
    pArg1->t08 = *pArg2;
    return pArg1;
}
