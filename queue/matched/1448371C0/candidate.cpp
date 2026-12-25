// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448371C0;
struct Object_1448371C0_1;
struct Object_1448371C0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1448371C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000144837080(void*, void*);   // 0x0000000144837080
void* sub_00000001448374C0(void*, void*);   // 0x00000001448374C0

// 0x00000001448371C0
void* sub_00000001448371C0(Object_1448371C0* pArg1, Object_1448371C0_1* pArg2)
{
    sub_0000000144837080(pArg1, pArg2);
    void* pLocal1 = &pArg1->n28;
    sub_00000001448374C0(pLocal1, &pArg2->n28);
    return pArg1;
}
