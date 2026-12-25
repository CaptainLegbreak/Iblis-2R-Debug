// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B75E70;
struct Object_140B75E70_1;
struct Object_140B75E70_2;
struct Object_140B75E70_2
{
    char _unk0x00[0x28];
};
struct Object_140B75E70_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140B75E70
{
    char _unk0x00[0x158];
    Object_140B75E70_1* p158;               // 0x158
    char _unk0x160[0xA0];
    Object_140B75E70_2 at200[1];            // 0x200
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B75E70
void* sub_0000000140B75E70(Object_140B75E70* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    if (pArg1->p158->n1C != 0)
    {
        void* pLocal2 = sub_0000000140B818B0(&pArg1->at200[0], nArg2, nArg3);
        pLocal1 = pLocal2;
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}
