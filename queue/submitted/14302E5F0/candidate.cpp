// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14302E5F0;
struct Object_14302E5F0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

void* sub_0000000140670CC0(void*, void*);   // 0x0000000140670CC0
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20

// 0x000000014302E5F0
void* sub_000000014302E5F0(Object_14302E5F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = 7;
    sub_0000000140670D20(&pArg1->n04, pArg2);
    sub_0000000140670CC0(&pArg1->n04, (void*)" - ");
    sub_0000000140670CC0(&pArg1->n04, pArg3);
    return pArg1;
}
