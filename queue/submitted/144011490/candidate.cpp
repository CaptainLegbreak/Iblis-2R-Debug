// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011490;
struct Object_144011490_1;
struct Object_144011490_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
};
struct Object_144011490
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000144011490
void* sub_0000000144011490(Object_144011490* pArg1, Object_144011490_1* pArg2)
{
    Object_144011490* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->f54 = pArg2->f54;
    return pArg1;
}
