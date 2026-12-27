// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8B560;
struct Object_140B8B560
{
    char _unk0x00[0x1E0];
    int n1E0;                               // 0x1E0
};

int sub_0000000140B8B560(Object_140B8B560*);   // 0x0000000140B8B560

// 0x0000000140B66FA0
int sub_0000000140B66FA0(Object_140B8B560* pArg1, unsigned char nArg2)
{
    switch (pArg1->n1E0)
    {
    case 2:
        return nArg2 ? 0 : 1;
    case 16:
        return 2;
    case 27:
        return 3;
    case 31:
        return sub_0000000140B8B560(pArg1);
    }
    return -1;
}
