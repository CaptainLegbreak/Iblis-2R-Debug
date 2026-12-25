// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438069C0;
struct Object_1438069C0
{
    char _unk0x00[0x5C];
    unsigned int n5C;                       // 0x5C
};

void sub_0000000143806690(void*);   // 0x0000000143806690
void sub_00000001438066F0(void*);   // 0x00000001438066F0

// 0x00000001438069C0
void sub_00000001438069C0(Object_1438069C0* pArg1)
{
    if (pArg1->n5C < 256)
        sub_00000001438066F0(pArg1);
    sub_0000000143806690(pArg1);
}
