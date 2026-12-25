// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CF170;
struct Object_1449CF170_1;
struct Object_1449CF170_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};
struct Object_1449CF170
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    void* p38;                              // 0x38
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_00000001449CD860(void*, void*);   // 0x00000001449CD860

// 0x00000001449CF170
void* sub_00000001449CF170(Object_1449CF170* pArg1, Object_1449CF170_1* pArg2)
{
    Object_1449CF170* pLocal1 = pArg1;
    sub_00000001449CD860(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140C8B280(pLocal2, &pArg2->n10);
    pArg1->p38 = pArg2->p38;
    return pArg1;
}
