// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101ED00;
struct Object_14101ED00_1;
struct Object_14101ED00_2;
struct Object_14101ED00_2
{
    char _unk0x00[0x8];
};
struct Object_14101ED00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x197];
    Object_14101ED00_2 t198;                // 0x198
};
struct Object_14101ED00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x197];
    Object_14101ED00_2 t198;                // 0x198
};

void* sub_000000014101EA50(void*, void*);   // 0x000000014101EA50

// 0x000000014101ED00
void* sub_000000014101ED00(Object_14101ED00* pArg1, Object_14101ED00_1* pArg2)
{
    sub_000000014101EA50(&pArg1->n00, &pArg2->n00);
    pArg1->t198 = pArg2->t198;
    return pArg1;
}
