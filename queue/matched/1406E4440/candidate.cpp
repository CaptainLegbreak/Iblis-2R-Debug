// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E4440;
struct Object_1406E4440_1;
struct Object_1406E4440_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E4440
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};

void* sub_00000001406E30C0(void*, void*);   // 0x00000001406E30C0
void* sub_0000000142EB4720(void*, void*);   // 0x0000000142EB4720
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406E4440
void* sub_00000001406E4440(Object_1406E4440* pArg1, Object_1406E4440_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142EB4720(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n278;
    sub_00000001406E30C0(pLocal2, &pArg2->n278);
    return pArg1;
}
