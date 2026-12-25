// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412BEB60;
struct Object_1412BEB60_1;
struct Object_1412BEB60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                     // 0x110
};
struct Object_1412BEB60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                     // 0x110
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_00000001406E2A10(void*, void*);   // 0x00000001406E2A10
void* sub_00000001412AEC60(void*, void*);   // 0x00000001412AEC60

// 0x00000001412BEB60
void* sub_00000001412BEB60(Object_1412BEB60* pArg1, Object_1412BEB60_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_000000014052EDD0(pLocal1, &pArg2->n10);
    void* pLocal2 = &pArg1->nC8;
    sub_00000001406E2A10(pLocal2, &pArg2->nC8);
    void* pLocal3 = &pArg1->n110;
    sub_00000001412AEC60(pLocal3, &pArg2->n110);
    return pArg1;
}
