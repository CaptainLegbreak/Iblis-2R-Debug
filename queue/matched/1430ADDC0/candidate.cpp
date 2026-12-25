// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430ADDC0;
struct Object_1430ADDC0_1;
struct Object_1430ADDC0_1
{
    char _unk0x00[0x5820];
    unsigned char n5820;                    // 0x5820
};
struct Object_1430ADDC0
{
    char _unk0x00[0x18];
    Object_1430ADDC0_1* p18;                // 0x18
};

int sub_0000000142F0A930(void*, void*, int);   // 0x0000000142F0A930
int sub_00000001430B2D40(void*);   // 0x00000001430B2D40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430ADDC0
int sub_00000001430ADDC0(Object_1430ADDC0* pArg1)
{
    int nLocal1 = ~sub_00000001430B2D40(pArg1);
    return sub_0000000142F0A930(&pArg1->p18->n5820, &nLocal1, 3);
}
