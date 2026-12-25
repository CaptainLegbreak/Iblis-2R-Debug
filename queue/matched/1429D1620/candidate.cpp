// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D1620;
struct Object_1429D1620_1;
struct Object_1429D1620_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_1429D1620
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D1620_1* p08;                // 0x08
};

void sub_00000001429F1BD0(void*);   // 0x00000001429F1BD0

// 0x00000001429D1620
void sub_00000001429D1620(Object_1429D1620* pArg1)
{
    if (pArg1->n00 == 0)
        return;
    Object_1429D1620_1* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    if (pLocal1->n20 == 0 && !pLocal1->p28)
        sub_00000001429F1BD0(&pArg1->n00);
}
