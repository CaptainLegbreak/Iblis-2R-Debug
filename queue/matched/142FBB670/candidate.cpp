// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBB670;
struct Object_142FBB670_1;
struct Object_142FBB670_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_142FBB670
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

void* Inner_1404B0A80(void*, void*);   // 0x00000001405D9CC0
void* SharedPtr_140846080(void*, void*);   // 0x0000000141068790

// 0x0000000142FBB670
void* sub_0000000142FBB670(Object_142FBB670* pArg1, Object_142FBB670_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    SharedPtr_140846080(&pArg1->n08, &pArg2->n08);
    pArg1->f18 = pArg2->f18;
    Inner_1404B0A80(&pArg1->n20, &pArg2->n20);
    return pArg1;
}
