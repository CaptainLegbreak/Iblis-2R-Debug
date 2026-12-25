// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB27A0;
struct Object_144AB27A0_1;
struct Object_144AB27A0_2;
struct Object_144AB27A0_2
{
    char _unk0x00[0x20];
};
struct Object_144AB27A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    Object_144AB27A0_2 t50;                 // 0x50
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
};
struct Object_144AB27A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    Object_144AB27A0_2 t50;                 // 0x50
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_0000000144A4B2C0(void*, void*);   // 0x0000000144A4B2C0
void* sub_0000000144AB2070(void*, void*);   // 0x0000000144AB2070
void* sub_0000000144AB24E0(void*, void*);   // 0x0000000144AB24E0

// 0x0000000144AB27A0
void* sub_0000000144AB27A0(Object_144AB27A0* pArg1, Object_144AB27A0_1* pArg2)
{
    Object_144AB27A0* pLocal1 = pArg1;
    sub_0000000144AB2070(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000144A4B2C0(pLocal2, &pArg2->n28);
    pArg1->t50 = pArg2->t50;
    pArg1->p70 = pArg2->p70;
    pArg1->p78 = pArg2->p78;
    void* pLocal3 = &pArg1->n80;
    sub_0000000144AB24E0(pLocal3, &pArg2->n80);
    void* pLocal4 = &pArg1->n90;
    sub_00000001405D8E20(pLocal4, &pArg2->n90);
    pArg1->pA8 = pArg2->pA8;
    void* pLocal5 = &pArg1->nB0;
    D2Value1414FAA90Strc(pLocal5, &pArg2->nB0);
    return pArg1;
}
