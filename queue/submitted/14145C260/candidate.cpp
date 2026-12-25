// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C260_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x86];
    unsigned char n98;                      // 0x98
};
struct Object_14145C260
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x86];
    unsigned char n98;                      // 0x98
};

void* sub_0000000140F82630(void*, void*);   // 0x0000000140F82630
void* sub_000000014145BC90(void*, void*, void*);   // 0x000000014145BC90

// 0x000000014145C260
void* sub_000000014145C260(Object_14145C260* pArg1, Object_14145C260_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    sub_000000014145BC90(&pArg1->n11, &pArg2->n11, (void*)128);
    sub_0000000140F82630(&pArg1->n98, &pArg2->n98);
    return pArg1;
}
