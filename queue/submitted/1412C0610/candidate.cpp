// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C0610;
struct Object_1412C0610_1;
struct Object_1412C0610_2;
struct Object_1412C0610_2
{
    char _unk0x00[0xC];
};
struct Object_1412C0610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    Object_1412C0610_2 t5C;                 // 0x5C
    unsigned char n68;                      // 0x68
};
struct Object_1412C0610
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    Object_1412C0610_2 t5C;                 // 0x5C
    unsigned char n68;                      // 0x68
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620

// 0x00000001412C0610
void* sub_00000001412C0610(Object_1412C0610* pArg1, Object_1412C0610_1* pArg2)
{
    Object_1412C0610* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    pArg1->t5C = pArg2->t5C;
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
