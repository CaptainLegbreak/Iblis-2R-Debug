// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143646320;
struct Object_143646320_1;
struct Object_143646320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
};
struct Object_143646320
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

bool sub_0000000143647520(void*, void*);   // 0x0000000143647520
int sub_0000000143647770(void*, void*);   // 0x0000000143647770
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143646320
unsigned char sub_0000000143646320(Object_143646320* pArg1, Object_143646320_1* pArg2)
{
    Object_143646320* pLocal1 = pArg1;
    int nLocal2 = sub_0000000143647770(pLocal1, &pArg2->n00);
    if (nLocal2 < 0)
        return 1;
    if (nLocal2 > 0)
        return 0;
    void* pLocal3 = &pArg2->n05;
    if (sub_0000000143647520(pLocal3, &pArg1->n05))
        return 1;
    return 0;
}
