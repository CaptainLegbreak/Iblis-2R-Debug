// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DEB50;
struct Object_1432DEB50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_00000001432E65B0(void*, void*, void*);   // 0x00000001432E65B0

// 0x00000001432DEB50
unsigned char sub_00000001432DEB50(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_1432DEB50* pArg5)
{
    if (0)
        sub_00000001432E65B0(&pArg2, &nArg3, &nArg4);
    pArg5->n00 = 0;
    pArg5->n08 = 0;
    pArg5->n04 = 0;
    pArg5->n0C = 0;
    return 1;
}
