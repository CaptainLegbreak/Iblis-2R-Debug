// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D0900;
struct Object_1429D0900_1;
struct Object_1429D0900_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};
struct Object_1429D0900
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
};

void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void* sub_00000001429BF560(void*, void*);   // 0x00000001429BF560
void* sub_00000001429F02E0(void*, void*);   // 0x00000001429F02E0
void* sub_00000001429F0350(void*, void*);   // 0x00000001429F0350
void* sub_00000001429F03C0(void*, void*);   // 0x00000001429F03C0

// 0x00000001429D0900
void* sub_00000001429D0900(Object_1429D0900_1* pArg1)
{
    void* pLocal1 = sub_000000014299C2E0((void*)224);
    unsigned char nLocal2;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_000000014298B4C0((void*)224, nLocal3, pLocal1);
    Object_1429D0900* pLocal5 = pLocal4 ? (Object_1429D0900*)sub_00000001429BF560(pLocal4, pArg1->p38) : nullptr;
    sub_00000001429F0350(&pLocal5->n00, &pArg1->n00);
    sub_00000001429F02E0(&pLocal5->n10, &pArg1->n10);
    sub_00000001429F03C0(&pLocal5->n20, &pArg1->n20);
    pLocal5->n30 = pArg1->n30;
    return pLocal5;
}
