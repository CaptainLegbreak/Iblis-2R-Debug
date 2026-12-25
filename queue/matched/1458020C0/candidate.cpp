// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458020C0;
struct Object_1458020C0_1;
struct Object_1458020C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4F];
    unsigned char n50;                      // 0x50
};
struct Object_1458020C0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000140339E00(void*, void*);   // 0x0000000140339E00
// iblis: differs its result is used here
void* sub_00000001458023E0(void*, void*);   // 0x00000001458023E0

// 0x00000001458020C0
void* sub_00000001458020C0(Object_1458020C0* pArg1, Object_1458020C0_1* pArg2)
{
    Object_1458020C0* pLocal1 = pArg1;
    sub_0000000140339E00(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n50;
    sub_00000001458023E0(pLocal2, &pArg2->n50);
    return pArg1;
}
