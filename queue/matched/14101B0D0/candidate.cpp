// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B0D0;
struct Object_14101B0D0_1;
struct Object_14101B0D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1517];
    unsigned char n1518;                    // 0x1518
};
struct Object_14101B0D0
{
    char _unk0x00[0x1518];
    unsigned char n1518;                    // 0x1518
};

void* sub_000000014101A4B0(void*, void*);   // 0x000000014101A4B0
void* sub_000000014101AEE0(void*, void*);   // 0x000000014101AEE0

// 0x000000014101B0D0
void* sub_000000014101B0D0(Object_14101B0D0* pArg1, Object_14101B0D0_1* pArg2)
{
    Object_14101B0D0* pLocal1 = pArg1;
    sub_000000014101A4B0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n1518;
    sub_000000014101AEE0(pLocal2, &pArg2->n1518);
    return pArg1;
}
