// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C4150;
struct Object_1414C4150
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};

void sub_00000001414C40E0(void*);   // 0x00000001414C40E0

// 0x00000001414C4150
void sub_00000001414C4150(Object_1414C4150* pArg1)
{
    sub_00000001414C40E0(&pArg1->n28);
    sub_00000001414C40E0(&pArg1->n10);
}
