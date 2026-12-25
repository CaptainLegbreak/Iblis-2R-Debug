// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144876C60;
struct Object_144876C60_1;
struct Object_144876C60_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};
struct Object_144876C60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};

void* sub_0000000144877FA0(void*, void*);   // 0x0000000144877FA0
// iblis: differs its result is used here
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x0000000144876C60
void* sub_0000000144876C60(Object_144876C60* pArg1, Object_144876C60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B4B1C0(pLocal1, &pArg2->n08);
    pArg1->n28 = pArg2->n28;
    void* pLocal2 = &pArg1->n30;
    sub_0000000144877FA0(pLocal2, &pArg2->n30);
    return pArg1;
}
