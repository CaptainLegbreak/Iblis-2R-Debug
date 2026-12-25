// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1AB90;
struct Object_140A1AB90_1;
struct Object_140A1AB90_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_140A1AB90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};

void* sub_0000000140A19AE0(void*, void*);   // 0x0000000140A19AE0
void* sub_0000000140A19CC0(void*, void*);   // 0x0000000140A19CC0
void* sub_0000000140A19DD0(void*, void*);   // 0x0000000140A19DD0
void* sub_0000000140A19EE0(void*, void*);   // 0x0000000140A19EE0
void* sub_0000000140A1A3F0(void*, void*);   // 0x0000000140A1A3F0

// 0x0000000140A1AB90
void* sub_0000000140A1AB90(Object_140A1AB90* pArg1, Object_140A1AB90_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->p20 = pArg2->p20;
    void* pLocal1 = &pArg1->n28;
    sub_0000000140A1A3F0(pLocal1, &pArg2->n28);
    void* pLocal2 = &pArg1->n238;
    sub_0000000140A19CC0(pLocal2, &pArg2->n238);
    void* pLocal3 = &pArg1->n250;
    sub_0000000140A19DD0(pLocal3, &pArg2->n250);
    void* pLocal4 = &pArg1->n268;
    sub_0000000140A19EE0(pLocal4, &pArg2->n268);
    void* pLocal5 = &pArg1->n280;
    sub_0000000140A19AE0(pLocal5, &pArg2->n280);
    return pArg1;
}
