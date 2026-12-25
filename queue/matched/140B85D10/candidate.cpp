// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B85D10;
struct Owner_1402BC040;
struct Object_140B85D10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Owner_1402BC040
{
    char _unk0x00[0x18];
    Object_140B85D10* p18;                  // 0x18
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B85D10
int sub_0000000140B85D10(unsigned char nArg1, Owner_1402BC040* pArg2, int nArg3, int nArg4)
{
    Object_140B85D10* pLocal1 = pArg2->p18;
    void* pLocal2 = sub_0000000140B818B0(&pLocal1->n08, nArg3, nArg4);
    int nLocal3 = (int)pLocal2;
    switch (nLocal3)
    {
    case 16:
        sub_0000000140B629A0(nArg1, pArg2, nArg3, nArg4, 25, -1, false);
        pLocal1->n00 |= 64;
        return 1;
    case 17:
        sub_0000000140B629A0(nArg1, pArg2, nArg3, nArg4, 24, -1, false);
        pLocal1->n00 |= 64;
        return 1;
    }
    return 0;
}
