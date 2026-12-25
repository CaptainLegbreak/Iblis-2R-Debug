// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A482C0;
struct Object_145A482C0_1;
struct Object_145A482C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_145A482C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000145A419E0(void*, void*);   // 0x0000000145A419E0
bool sub_0000000145A42950(void*, void*);   // 0x0000000145A42950

// 0x0000000145A482C0
bool sub_0000000145A482C0(Object_145A482C0* pArg1, Object_145A482C0_1* pArg2)
{
    Object_145A482C0* pLocal1 = pArg1;
    void* pLocal2;
    return sub_0000000145A419E0(pLocal1, &pArg2->n00) && (pLocal2 = &pArg1->n10, sub_0000000145A42950(pLocal2, &pArg2->n10));
}
