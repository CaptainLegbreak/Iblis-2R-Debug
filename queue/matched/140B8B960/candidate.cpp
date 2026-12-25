// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8B960;
struct Owner_1402BC040;
struct Object_140B8B960
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Owner_1402BC040
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

void sub_0000000140B629A0(unsigned char, Owner_1402BC040*, int, int, int, int, bool);   // 0x0000000140B629A0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B8B960
int sub_0000000140B8B960(unsigned char nArg1, Owner_1402BC040* pArg2, Object_140B8B960* pArg3, int nArg4, int nArg5, int nArg6)
{
    long long nLocal1 = (long long)sub_0000000140B818B0(&pArg3->n58, nArg4, nArg5);
    long long nLocal2 = nLocal1;
    if (nLocal2 & 0x400)
    {
        int nLocal3 = pArg2->n1F8 == 110 ? 1 : -1;
        sub_0000000140B629A0(nArg1, pArg2, nArg4, nArg5, nArg6, nLocal3, false);
        return 1;
    }
    return 0;
}
