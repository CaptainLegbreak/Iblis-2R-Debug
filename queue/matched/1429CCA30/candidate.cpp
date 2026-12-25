// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CCA30;
struct Object_1429CCA30
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    void** p78;                             // 0x78
    char _unk0x80[0x20];
    void* pA0;                              // 0xA0
};

void sub_00000001429D17A0(void*);   // 0x00000001429D17A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429F1B70(void*);   // 0x00000001429F1B70

// 0x00000001429CCA30
void sub_00000001429CCA30(Object_1429CCA30* pArg1)
{
    sub_00000001429F1B70(&pArg1->n70);
    pArg1->pA0 = pArg1->n70 == 0 ? nullptr : pArg1->p78[pArg1->n70 - 1];
    sub_00000001429D17A0(pArg1);
}
