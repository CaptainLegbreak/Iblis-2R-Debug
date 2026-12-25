// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408A59D0;
struct Object_1408A59D0_1;
struct Object_1408A59D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1408A59D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_00000001408A5860(void*, void*);   // 0x00000001408A5860

// 0x00000001408A59D0
void* sub_00000001408A59D0(Object_1408A59D0* pArg1, Object_1408A59D0_1* pArg2)
{
    Object_1408A59D0* pLocal1 = pArg1;
    sub_0000000140384DE0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_0000000140384DE0(pLocal2, &pArg2->n08);
    pArg1->n10 = pArg2->n10;
    void* pLocal3 = &pArg1->n18;
    sub_00000001408A5860(pLocal3, &pArg2->n18);
    return pArg1;
}
