// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B75E00;
struct Object_140B75E00_1;
struct Object_140B75E00_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140B75E00
{
    char _unk0x00[0x158];
    Object_140B75E00_1* p158;               // 0x158
    char _unk0x160[0x140];
    unsigned char n2A0;                     // 0x2A0
};

void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B75E00
void* sub_0000000140B75E00(Object_140B75E00* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    if (pArg1->p158->n20 != 0)
    {
        void* pLocal2 = sub_0000000140B818B0(&pArg1->n2A0, nArg2, nArg3);
        pLocal1 = pLocal2;
    }
    else
        pLocal1 = nullptr;
    return pLocal1;
}
