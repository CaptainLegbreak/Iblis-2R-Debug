// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CCEC0;
struct Object_1444EA810;
struct Object_1444EA810_1;
struct Object_1444EA810_1
{
    char _unk0x00[0xB2E18];
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0x4];
    int nB2E20;                             // 0xB2E20
};
struct Object_1444EA810
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001444CCEC0(Object_1444CCEC0*, int);   // 0x00000001444CCEC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001444CCF40(void*, int);   // 0x00000001444CCF40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444EA810
void* sub_00000001444EA810(Object_1444EA810_1* pArg1, Object_1444EA810* pArg2, int nArg3)
{
    void* pLocal1 = nullptr;
    if (pArg2->n04 != 0 && (nArg3 != 0 || pArg2->n04 == pArg2->n00 - 1))
    {
        pLocal1 = sub_00000001444CCF40(pArg2, 0);
        if (pLocal1 && pArg1->nB2E18 == pArg1->nB2E20 - 1)
            sub_00000001444CCEC0((Object_1444CCEC0*)pArg2, nArg3);
    }
    return pLocal1;
}
