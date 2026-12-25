// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B8A990;
struct Object_140B8A990
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};

extern int g_0000000145D00610[];   // 0x0000000145D00610
extern int g_0000000145D00620[];   // 0x0000000145D00620
int sub_0000000140B62EC0(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the function keeps 6 parameters

// 0x0000000140B8A990
int sub_0000000140B8A990(unsigned char nArg1, Object_140B8A990* pArg2)
{
    if (pArg2->n1F8 == 106)
        sub_0000000140B62EC0(nArg1, pArg2, 811, -1, 0, 15);
    int nLocal1 = g_0000000145D00610[pArg2->n1F8 - 104];
    int nLocal2 = g_0000000145D00620[pArg2->n1F8 - 104];
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 1, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 1, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 2, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 2, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 3, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 3, -1, 0, 15);
    if (pArg2->n1F8 == 105)
        sub_0000000140B62EC0(nArg1, pArg2, 822, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 4, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 4, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 4, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal1 + 4, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 1, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 1, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 2, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 2, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 3, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 3, -1, 0, 15);
    sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 3, -1, 0, 15);
    return sub_0000000140B62EC0(nArg1, pArg2, nLocal2 + 3, -1, 0, 15);
}
