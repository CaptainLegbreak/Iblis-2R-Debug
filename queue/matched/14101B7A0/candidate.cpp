// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101B7A0;
struct Object_14327BF10;
struct Object_14101B7A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xE7];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x97];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x217];
    int n430;                               // 0x430
    char _unk0x434[0x650];
    int nA84;                               // 0xA84
};

void* sub_000000014101CBE0(void*);   // 0x000000014101CBE0
void* sub_000000014101DA00(void*);   // 0x000000014101DA00
void* sub_000000014327BF10(Object_14327BF10*);   // 0x000000014327BF10

// 0x000000014101B7A0
void* sub_000000014101B7A0(Object_14101B7A0* pArg1)
{
    sub_000000014101DA00(&pArg1->n10);
    sub_000000014327BF10((Object_14327BF10*)(&pArg1->n20));
    sub_000000014101DA00(&pArg1->n88);
    sub_000000014327BF10((Object_14327BF10*)(&pArg1->n98));
    sub_000000014101CBE0(&pArg1->n180);
    sub_000000014101CBE0(&pArg1->n218);
    pArg1->n430 = -1;
    pArg1->nA84 = 0;
    return pArg1;
}
