// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436BC540;
struct Object_1436BC540_1;
struct Object_1436BC540_1
{
    char _unk0x00[0x18];
    Object_1436BC540* p18;                  // 0x18
};
struct Object_1436BC540
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001436BC540
void sub_00000001436BC540(Object_1436BC540_1* pArg1, int nArg2)
{
    Object_1436BC540* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1->n08;
    if (nLocal2 == nArg2)
        return;
    pLocal1->n08 = nArg2;
}
