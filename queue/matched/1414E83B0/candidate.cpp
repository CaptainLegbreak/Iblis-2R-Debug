// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E83B0;
struct Object_1414E83B0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void sub_00000001414DE170(void*);   // 0x00000001414DE170
void sub_00000001414E83E0(void*);   // 0x00000001414E83E0

// 0x00000001414E83B0
void sub_00000001414E83B0(Object_1414E83B0* pArg1)
{
    sub_00000001414E83E0(pArg1);
    sub_00000001414DE170(&pArg1->n50);
}
