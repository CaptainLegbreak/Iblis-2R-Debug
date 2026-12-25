// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E00F0;
struct Object_1457E00F0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

void sub_00000001457E0120(void*);   // 0x00000001457E0120

// 0x00000001457E00F0
void sub_00000001457E00F0(Object_1457E00F0* pArg1)
{
    pArg1->n54 = 0;
    sub_00000001457E0120(pArg1);
}
