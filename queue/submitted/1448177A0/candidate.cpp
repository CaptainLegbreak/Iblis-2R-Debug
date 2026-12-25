// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448177A0;
struct Object_1448177A0_1;
struct Object_1448177A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_1448177A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140C8B280(void*, void*);   // 0x0000000140C8B280
// iblis: differs its result is used here
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0
void* sub_0000000144CC74C0(void*, void*);   // 0x0000000144CC74C0

// 0x00000001448177A0
void* sub_00000001448177A0(Object_1448177A0* pArg1, Object_1448177A0_1* pArg2)
{
    Object_1448177A0* pLocal1 = pArg1;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000144CC74C0(pLocal2, &pArg2->n20);
    void* pLocal3 = &pArg1->n40;
    sub_0000000140C8B280(pLocal3, &pArg2->n40);
    return pArg1;
}
