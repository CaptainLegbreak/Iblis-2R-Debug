// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145C0B0;
struct Object_14145C0B0_1;
struct Object_14145C0B0_2;
struct Object_14145C0B0_2
{
    char _unk0x00[0x80];
};
#pragma pack(push, 1)
struct Object_14145C0B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    Object_14145C0B0_2 t11;                 // 0x11
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14145C0B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    Object_14145C0B0_2 t11;                 // 0x11
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
#pragma pack(pop)

void* sub_0000000140F80010(void*, void*);   // 0x0000000140F80010

// 0x000000014145C0B0
void* sub_000000014145C0B0(Object_14145C0B0* pArg1, Object_14145C0B0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->t11 = pArg2->t11;
    void* pLocal1 = &pArg1->n98;
    sub_0000000140F80010(pLocal1, &pArg2->n98);
    return pArg1;
}
