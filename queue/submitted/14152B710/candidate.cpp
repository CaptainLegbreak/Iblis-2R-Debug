// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14152B710;
struct Object_14152B710_1;
struct Object_14152B710_2;
struct Object_14152B710_2
{
    char _unk0x00[0xA0];
};
struct Object_14152B710_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14152B710_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};
struct Object_14152B710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    Object_14152B710_2 t10;                 // 0x10
    unsigned char nB0;                      // 0xB0
};

void* sub_00000001412AEC20(void*, void*);   // 0x00000001412AEC20

// 0x000000014152B710
void* sub_000000014152B710(Object_14152B710* pArg1, Object_14152B710_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->t10 = pArg2->t10;
    void* pLocal1 = &pArg1->nB0;
    sub_00000001412AEC20(pLocal1, &pArg2->nB0);
    return pArg1;
}
