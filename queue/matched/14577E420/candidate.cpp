// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577E420;
struct Object_14577E420_1;
struct Object_14577E420_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
};
struct Object_14577E420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x000000014577E420
void* sub_000000014577E420(Object_14577E420* pArg1, Object_14577E420_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    void* pLocal1 = &pArg1->n18;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n18);
    pArg1->n40 = pArg2->n40;
    return pArg1;
}
