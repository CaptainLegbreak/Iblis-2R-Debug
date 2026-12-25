// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BF4E0;
struct Object_1412BF4E0_1;
struct Object_1412BF4E0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};
struct Object_1412BF4E0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    unsigned char nB1;                      // 0xB1
};

void* sub_00000001405D8620(void*, void*);   // 0x00000001405D8620
void* sub_00000001412B1490(void*, void*);   // 0x00000001412B1490

// 0x00000001412BF4E0
void* sub_00000001412BF4E0(Object_1412BF4E0* pArg1, Object_1412BF4E0_1* pArg2)
{
    Object_1412BF4E0* pLocal1 = pArg1;
    sub_00000001405D8620(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n58;
    sub_00000001405D8620(pLocal2, &pArg2->n58);
    pArg1->nB0 = pArg2->nB0;
    void* pLocal3 = &pArg1->nB1;
    sub_00000001412B1490(pLocal3, &pArg2->nB1);
    return pArg1;
}
