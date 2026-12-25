// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8A6B0;
struct Object_140F8A6B0_1;
struct Object_140F8A6B0_2;
struct Object_140F8A6B0_3;
struct Object_140F8A6B0_3
{
    char _unk0x00[0x10];
};
struct Object_140F8A6B0_2
{
    char _unk0x00[0x10];
};
struct Object_140F8A6B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_140F8A6B0_2 t28;                 // 0x28
    Object_140F8A6B0_3 t38;                 // 0x38
};
struct Object_140F8A6B0
{
    char _unk0x00[0x28];
    Object_140F8A6B0_2 t28;                 // 0x28
    Object_140F8A6B0_3 t38;                 // 0x38
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140F8A6B0
void* sub_0000000140F8A6B0(Object_140F8A6B0* pArg1, Object_140F8A6B0_1* pArg2)
{
    Object_140F8A6B0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    pArg1->t28 = pArg2->t28;
    pArg1->t38 = pArg2->t38;
    return pArg1;
}
