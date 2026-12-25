// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AED80;
struct Object_1412AED80_1;
struct Object_1412AED80_2;
struct Object_1412AED80_1
{
    char _unk0x00[0x10];
};
struct Object_1412AED80_2
{
    Object_1412AED80_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};
struct Object_1412AED80
{
    Object_1412AED80_1 t00;                 // 0x00
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001412BAFB0(void*, void*);   // 0x00000001412BAFB0

// 0x00000001412AED80
void* sub_00000001412AED80(Object_1412AED80* pArg1, Object_1412AED80_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n10;
    sub_00000001412BAFB0(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140675ED0(pLocal2, &pArg2->n30);
    return pArg1;
}
