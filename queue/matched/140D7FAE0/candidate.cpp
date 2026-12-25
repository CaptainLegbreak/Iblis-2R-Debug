// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D7FAE0;
struct Object_140D7FAE0_1;
struct Object_140D7FAE0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    void* p70;                              // 0x70
};
struct Object_140D7FAE0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    void* p70;                              // 0x70
};

void* sub_0000000140ABA130(void*, void*);   // 0x0000000140ABA130
void* sub_0000000140ABA370(void*, void*);   // 0x0000000140ABA370
void* sub_0000000140D7F9A0(void*, void*);   // 0x0000000140D7F9A0
void* sub_0000000140D7FA50(void*, void*);   // 0x0000000140D7FA50

// 0x0000000140D7FAE0
void* sub_0000000140D7FAE0(Object_140D7FAE0* pArg1, Object_140D7FAE0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140D7F9A0(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140D7FA50(pLocal2, &pArg2->n18);
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n35 = pArg2->n35;
    pArg1->p38 = pArg2->p38;
    void* pLocal3 = &pArg1->n40;
    sub_0000000140ABA370(pLocal3, &pArg2->n40);
    void* pLocal4 = &pArg1->n58;
    sub_0000000140ABA130(pLocal4, &pArg2->n58);
    pArg1->p70 = pArg2->p70;
    return pArg1;
}
