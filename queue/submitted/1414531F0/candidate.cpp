// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414531F0;
struct Object_1414531F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000142E6F6C0(void*, float);   // 0x0000000142E6F6C0

// 0x00000001414531F0
void sub_00000001414531F0(Object_1414531F0* pArg1, float* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    sub_0000000142E6F6C0(pLocal1, *pArg2);
}
