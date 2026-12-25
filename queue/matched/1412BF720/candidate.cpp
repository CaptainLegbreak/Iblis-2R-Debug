// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF720;
struct Object_1412BF720_1;
struct Object_1412BF720_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x457];
    unsigned char n458;                     // 0x458
};
struct Object_1412BF720
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
};

void* sub_000000014101AEE0(void*, void*);   // 0x000000014101AEE0
void* sub_00000001412ADFA0(void*, void*);   // 0x00000001412ADFA0

// 0x00000001412BF720
void* sub_00000001412BF720(Object_1412BF720* pArg1, Object_1412BF720_1* pArg2)
{
    Object_1412BF720* pLocal1 = pArg1;
    sub_00000001412ADFA0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n458;
    sub_000000014101AEE0(pLocal2, &pArg2->n458);
    return pArg1;
}
