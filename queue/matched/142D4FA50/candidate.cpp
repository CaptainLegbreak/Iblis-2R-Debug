// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4FA50;
struct Object_142D4FA50_1;
struct Object_142D4FA50_2;
struct Object_142D4FA50_2
{
    char _unk0x00[0x20];
};
struct Object_142D4FA50_1
{
    void* p00;                              // 0x00
    Object_142D4FA50_2 t08;                 // 0x08
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};
struct Object_142D4FA50
{
    void* p00;                              // 0x00
    Object_142D4FA50_2 t08;                 // 0x08
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};

void* sub_00000001412AEB50(void*, void*);   // 0x00000001412AEB50

// 0x0000000142D4FA50
void* sub_0000000142D4FA50(Object_142D4FA50* pArg1, Object_142D4FA50_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    void* pLocal1 = &pArg1->n28;
    sub_00000001412AEB50(pLocal1, &pArg2->n28);
    void* pLocal2 = &pArg1->n30;
    sub_00000001412AEB50(pLocal2, &pArg2->n30);
    void* pLocal3 = &pArg1->n38;
    sub_00000001412AEB50(pLocal3, &pArg2->n38);
    void* pLocal4 = &pArg1->n40;
    sub_00000001412AEB50(pLocal4, &pArg2->n40);
    void* pLocal5 = &pArg1->n48;
    sub_00000001412AEB50(pLocal5, &pArg2->n48);
    void* pLocal6 = &pArg1->n50;
    sub_00000001412AEB50(pLocal6, &pArg2->n50);
    void* pLocal7 = &pArg1->n58;
    sub_00000001412AEB50(pLocal7, &pArg2->n58);
    void* pLocal8 = &pArg1->n60;
    sub_00000001412AEB50(pLocal8, &pArg2->n60);
    return pArg1;
}
