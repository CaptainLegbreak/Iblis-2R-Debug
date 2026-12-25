// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E43D0;
struct Object_1406E43D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40

// 0x00000001406E43D0
void* sub_00000001406E43D0(Object_1406E43D0* pArg1)
{
    Object_1406E43D0* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    pArg1->f14 = 0.0f;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}
