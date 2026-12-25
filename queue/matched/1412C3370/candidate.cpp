// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C3370;
struct Object_1412C3370_1;
struct Object_1412C3370_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1412C3370
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001412AEB90(void*, void*);   // 0x00000001412AEB90

// 0x00000001412C3370
void* sub_00000001412C3370(Object_1412C3370* pArg1, Object_1412C3370_1* pArg2)
{
    Object_1412C3370* pLocal1 = pArg1;
    sub_00000001412AEB90(pLocal1, &pArg2->n00);
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    void* pLocal2 = &pArg1->n18;
    sub_000000014052EDD0(pLocal2, &pArg2->n18);
    return pArg1;
}
