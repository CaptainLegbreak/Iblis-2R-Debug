// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436CA1A0;
struct Object_1436CA1A0
{
    char _unk0x00[0x1B8];
    int* p1B8;                              // 0x1B8
};

// 0x00000001436CA1A0
void sub_00000001436CA1A0(Object_1436CA1A0* pArg1, int nArg2)
{
    int* pLocal1 = pArg1->p1B8;
    *pLocal1 = nArg2;
}
