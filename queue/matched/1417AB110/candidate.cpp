// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AB110;
struct Object_1417AB110
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052E260(void*);   // 0x000000014052E260
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001417AD6B0(void*, void*);   // 0x00000001417AD6B0

// 0x00000001417AB110
void* sub_00000001417AB110(void* pArg1, void* pArg2)
{
    Object_1417AB110* pLocal1 = (Object_1417AB110*)sub_00000001417AD6B0(pArg1, pArg2);
    MoveFrom(&pLocal1->n00, sub_000000014052E260(pArg2));
    return &pLocal1->nB8;
}
