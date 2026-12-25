// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C2080;
struct Object_1449C2080_1;
struct Object_1449C2080_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
};
struct Object_1449C2080
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    void* p50;                              // 0x50
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_0000000144DDE120(void*, void*);   // 0x0000000144DDE120
// iblis: differs its result is used here

// 0x00000001449C2080
void* sub_00000001449C2080(Object_1449C2080* pArg1, Object_1449C2080_1* pArg2)
{
    Object_1449C2080* pLocal1 = pArg1;
    sub_0000000144DDE120(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140C8B280(pLocal2, &pArg2->n28);
    pArg1->p50 = pArg2->p50;
    return pArg1;
}
