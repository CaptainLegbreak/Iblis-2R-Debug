// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD6EF0;
struct Object_142AD6EF0_1;
struct Object_142AD6EF0_2;
struct Object_142AD6EF0_2
{
    char _unk0x00[0x48];
};
struct Object_142AD6EF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xC7];
    Object_142AD6EF0_2 tC8;                 // 0xC8
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x27];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_142AD6EF0
{
    char _unk0x00[0xC8];
    Object_142AD6EF0_2 tC8;                 // 0xC8
    unsigned char n110;                     // 0x110
    char _unk0x111[0x27];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x27];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x27];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x27];
    unsigned char n1B0;                     // 0x1B0
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000142AD6390(void*, void*);   // 0x0000000142AD6390
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142AD6EF0
void* sub_0000000142AD6EF0(Object_142AD6EF0* pArg1, Object_142AD6EF0_1* pArg2)
{
    Object_142AD6EF0* pLocal1 = pArg1;
    sub_0000000142AD6390(pLocal1, &pArg2->n00);
    pArg1->tC8 = pArg2->tC8;
    void* pLocal2 = &pArg1->n110;
    sub_0000000140335390(pLocal2, &pArg2->n110);
    void* pLocal3 = &pArg1->n138;
    sub_0000000140335390(pLocal3, &pArg2->n138);
    void* pLocal4 = &pArg1->n160;
    sub_0000000140335390(pLocal4, &pArg2->n160);
    void* pLocal5 = &pArg1->n188;
    sub_0000000140335390(pLocal5, &pArg2->n188);
    void* pLocal6 = &pArg1->n1B0;
    sub_0000000140335390(pLocal6, &pArg2->n1B0);
    return pArg1;
}
