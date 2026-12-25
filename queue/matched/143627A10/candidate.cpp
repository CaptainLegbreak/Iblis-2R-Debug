// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143627A10;
struct Object_143627A10
{
    char _unk0x00[0x16A];
    unsigned char n16A;                     // 0x16A
};

bool sub_00000001436264C0(void*, int);   // 0x00000001436264C0

// 0x0000000143627A10
bool sub_0000000143627A10(Object_143627A10* pArg1)
{
    return sub_00000001436264C0(&pArg1->n16A, 5);
}
