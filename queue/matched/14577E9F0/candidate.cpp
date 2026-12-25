// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577E9F0;
struct Object_14577E9F0_1;
struct Object_14577E9F0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
};
struct Object_14577E9F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
};

void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050

// 0x000000014577E9F0
void* sub_000000014577E9F0(Object_14577E9F0* pArg1, Object_14577E9F0_1* pArg2)
{
    Object_14577E9F0* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_0000000140344E70(pLocal2, &pArg2->n08);
    pArg1->p10 = pArg2->p10;
    void* pLocal3 = &pArg1->n18;
    sub_00000001403D4050(pLocal3, &pArg2->n18);
    void* pLocal4 = &pArg1->n40;
    sub_00000001403D4050(pLocal4, &pArg2->n40);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}
