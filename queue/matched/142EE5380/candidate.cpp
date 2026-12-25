// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE5380;
struct Object_142EE5380_1;
struct Object_142EE5380_2;
struct Object_142EE5380_3;
struct Object_142EE5380_3
{
    char _unk0x00[0x8];
};
struct Object_142EE5380_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142EE5380_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    Object_142EE5380_2 t54;                 // 0x54
    Object_142EE5380_3 t5C;                 // 0x5C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_142EE5380
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    Object_142EE5380_2 t54;                 // 0x54
    Object_142EE5380_3 t5C;                 // 0x5C
};
#pragma pack(pop)

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000142EE5380
void* sub_0000000142EE5380(Object_142EE5380* pArg1, Object_142EE5380_1* pArg2)
{
    Object_142EE5380* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    pArg1->n50 = pArg2->n50;
    pArg1->t54 = pArg2->t54;
    pArg1->t5C = pArg2->t5C;
    return pArg1;
}
