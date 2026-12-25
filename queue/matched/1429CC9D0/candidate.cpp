// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429CC9D0;
struct Object_1429CC9D0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    void* pA0;                              // 0xA0
};

void sub_00000001429D17A0(void*);   // 0x00000001429D17A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429F1C90(void*, void*);   // 0x00000001429F1C90

// 0x00000001429CC9D0
void sub_00000001429CC9D0(Object_1429CC9D0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n70;
    sub_00000001429F1C90(pLocal1, &pArg2);
    pArg1->pA0 = pArg2;
    sub_00000001429D17A0(pArg1);
}
