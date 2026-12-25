// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143254040;
struct PSH_GlobalsRec_;
struct Object_143254040
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
};
struct PSH_GlobalsRec_
{
    char _unk0x00[0x8];
    Object_143254040 at08[1];               // 0x08
    char _unk0xD4[0xCC];
    unsigned char n1A0;                     // 0x1A0
};

void sub_0000000143257CD0(PSH_GlobalsRec_*, unsigned int);   // 0x0000000143257CD0
void sub_00000001432584C0(void*, int, int);   // 0x00000001432584C0
// iblis: differs its verified types are not declared in this unit

// 0x0000000143254040
void sub_0000000143254040(PSH_GlobalsRec_* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_143254040* pLocal1 = &pArg1->at08[0];
    if (nArg2 != pLocal1->nC4 || nArg4 != pLocal1->nC8)
    {
        pLocal1->nC4 = nArg2;
        pLocal1->nC8 = nArg4;
        sub_0000000143257CD0(pArg1, 0);
    }
    pLocal1 = &pArg1->at08[1];
    if (nArg3 != pLocal1->nC4 || nArg5 != pLocal1->nC8)
    {
        pLocal1->nC4 = nArg3;
        pLocal1->nC8 = nArg5;
        sub_0000000143257CD0(pArg1, 1);
        sub_00000001432584C0(&pArg1->n1A0, nArg3, nArg5);
    }
}
