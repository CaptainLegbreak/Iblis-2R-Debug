// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110D540;
struct Object_14110D540_1;
struct Object_14110D540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14110D540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x000000014110D540
void* sub_000000014110D540(Object_14110D540* pArg1, Object_14110D540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    MoveFrom(&pArg1->n08, &pArg2->n08);
    return pArg1;
}
