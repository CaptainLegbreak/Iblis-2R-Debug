// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DBB70;
struct Object_1433DE4D0;
struct Object_1433DBB70
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

void sub_00000001433DE4D0(Object_1433DE4D0*);   // 0x00000001433DE4D0

// 0x00000001433DBB70
void sub_00000001433DBB70(Object_1433DBB70* pArg1)
{
    if ((pArg1->n08 & 1) != 0)
        sub_00000001433DE4D0((Object_1433DE4D0*)pArg1);
}
