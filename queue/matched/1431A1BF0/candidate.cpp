// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A1BF0;
struct Object_1431A1BF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_00000001431A1DD0(void*);   // 0x00000001431A1DD0

// 0x00000001431A1BF0
int sub_00000001431A1BF0(Object_1431A1BF0* pArg1)
{
    return pArg1->n08 * sub_00000001431A1DD0(pArg1);
}
