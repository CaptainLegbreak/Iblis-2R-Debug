// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BED30;
struct Object_1412BED30_1;
struct Object_1412BED30_2;
struct Object_1412BED30_3;
struct Object_1412BED30_3
{
    char _unk0x00[0xC];
};
struct Object_1412BED30_2
{
    char _unk0x00[0xC];
};
struct Object_1412BED30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    Object_1412BED30_2 t48;                 // 0x48
    Object_1412BED30_3 t54;                 // 0x54
};
struct Object_1412BED30
{
    char _unk0x00[0x48];
    Object_1412BED30_2 t48;                 // 0x48
    Object_1412BED30_3 t54;                 // 0x54
};

void* sub_00000001406E2A10(void*, void*);   // 0x00000001406E2A10

// 0x00000001412BED30
void* sub_00000001412BED30(Object_1412BED30* pArg1, Object_1412BED30_1* pArg2)
{
    Object_1412BED30* pLocal1 = pArg1;
    sub_00000001406E2A10(pLocal1, &pArg2->n00);
    pArg1->t48 = pArg2->t48;
    pArg1->t54 = pArg2->t54;
    return pArg1;
}
