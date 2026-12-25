// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D0B10;
struct Object_1429D0B10_1;
struct Object_1429D0B10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D0B10* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0xC];
    int n20;                                // 0x20
};
struct Object_1429D0B10
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};

void sub_00000001429F2DB0(void*, int);   // 0x00000001429F2DB0
void sub_00000001429F2E10(void*, int);   // 0x00000001429F2E10

// 0x00000001429D0B10
void sub_00000001429D0B10(Object_1429D0B10_1* pArg1, int nArg2, int nArg3)
{
    Object_1429D0B10* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    pLocal1->n20 -= nArg2;
    void* pLocal2 = &pArg1->n20;
    sub_00000001429F2E10(pLocal2, pArg1->n20 - nArg3);
    void* pLocal3 = &pArg1->n10;
    sub_00000001429F2DB0(pLocal3, pArg1->n10 - nArg2);
}
