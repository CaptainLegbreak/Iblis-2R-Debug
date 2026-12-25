// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB8F90;
struct Object_142FB8F90_1;
struct Object_142FB8F90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};
struct Object_142FB8F90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_0000000141063140(void*, void*);   // 0x0000000141063140

// 0x0000000142FB8F90
void* sub_0000000142FB8F90(Object_142FB8F90* pArg1, Object_142FB8F90_1* pArg2)
{
    Object_142FB8F90* pLocal1 = pArg1;
    sub_0000000141063140(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_000000014052F3F0(pLocal2, &pArg2->n10);
    pArg1->n20 = pArg2->n20;
    return pArg1;
}
