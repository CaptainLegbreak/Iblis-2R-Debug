// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106CD10;
struct Object_14106CD10_1;
struct Object_14106CD10_1
{
    void* _unk0x00[3];
};
struct Object_14106CD10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    int n20;                                // 0x20
};

void sub_000000014104C9A0(void*, void*, int);   // 0x000000014104C9A0
void* sub_00000001410631F0(void*, void*);   // 0x00000001410631F0

// 0x000000014106CD10
unsigned char sub_000000014106CD10(Object_14106CD10* pArg1, unsigned char nArg2)
{
    int nLocal1 = pArg1->n20;
    Object_14106CD10_1 tLocal2;
    Object_14106CD10_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_00000001410631F0(pLocal3, &pArg1->n00);
    sub_000000014104C9A0(pLocal4, &pArg1->n10, nLocal1);
    return 1;
}
