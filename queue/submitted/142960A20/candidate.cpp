// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142960A20;
struct Object_142960A20
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void* sub_00000001429609A0(int*, int);   // 0x00000001429609A0
void* sub_000000014298DA30(void*, void*);   // 0x000000014298DA30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142960A20
void sub_0000000142960A20(Object_142960A20* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001429609A0((int*)pArg1, nArg2);
    if (pLocal1)
    {
        Object_142960A20* pLocal2 = pArg1;
        sub_000000014298DA30(pLocal2, pLocal1);
    }
    if (pArg1->n1C == nArg2)
        pArg1->n1C = 0;
    if (pArg1->n14 == nArg2)
        pArg1->n14 = 0;
    if (pArg1->n18 == nArg2)
        pArg1->n18 = 0;
}
