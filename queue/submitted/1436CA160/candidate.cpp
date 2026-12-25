// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436CA160;
struct Object_1436CA160_1;
struct Object_1436CA160_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
};
struct Object_1436CA160
{
    char _unk0x00[0x18];
    Object_1436CA160_1* p18;                // 0x18
};

// 0x00000001436CA160
void sub_00000001436CA160(Object_1436CA160* pArg1, int nArg2)
{
    int* pLocal1 = (int*)(&pArg1->p18->n6D0);
    *pLocal1 = nArg2;
}
