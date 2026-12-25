// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C3BC0;
struct Object_1449C3BC0_1;
struct Object_1449C3BC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
};
struct Object_1449C3BC0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    void* p48;                              // 0x48
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_0000000144DDECB0(void*, void*);   // 0x0000000144DDECB0

// 0x00000001449C3BC0
void* sub_00000001449C3BC0(Object_1449C3BC0* pArg1, Object_1449C3BC0_1* pArg2)
{
    Object_1449C3BC0* pLocal1 = pArg1;
    sub_0000000144DDECB0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140C8B280(pLocal2, &pArg2->n20);
    pArg1->p48 = pArg2->p48;
    return pArg1;
}
