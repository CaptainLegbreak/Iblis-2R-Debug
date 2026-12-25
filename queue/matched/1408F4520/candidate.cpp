// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F4520;
struct Object_1408F4520_1;
struct Object_1408F4520_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct Object_1408F4520
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014086B230(void*, void*);   // 0x000000014086B230

// 0x00000001408F4520
void* sub_00000001408F4520(Object_1408F4520* pArg1, Object_1408F4520_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n04;
    sub_000000014086B230(pLocal1, &pArg2->n04);
    void* pLocal2 = &pArg1->n10;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n10);
    return pArg1;
}
