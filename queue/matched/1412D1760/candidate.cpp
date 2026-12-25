// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1760;
struct Object_1412D1760_1;
struct Object_1412D1760_2;
struct Object_1412D1760_2
{
    char _unk0x00[0xC];
};
struct Object_1412D1760_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    Object_1412D1760_2 t5C;                 // 0x5C
};
struct Object_1412D1760
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    Object_1412D1760_2 t5C;                 // 0x5C
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0

// 0x00000001412D1760
void* sub_00000001412D1760(Object_1412D1760* pArg1, Object_1412D1760_1* pArg2)
{
    Inner_1404B0A80(&pArg1->n00, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    pArg1->t5C = pArg2->t5C;
    return pArg1;
}
