// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410948B0;
struct Object_1410948B0_1;
struct Object_1410948B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1410948B0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001406E57A0(void*, void*);   // 0x00000001406E57A0
void* sub_000000014108BFD0(void*);   // 0x000000014108BFD0

// 0x00000001410948B0
bool sub_00000001410948B0(Object_1410948B0_1* pArg1, Object_1410948B0* pArg2)
{
    void* pLocal1 = sub_000000014108BFD0(&pArg2->n00);
    void* pLocal2 = sub_000000014108BFD0(&pArg1->n00);
    return sub_00000001406E57A0(pLocal1, pLocal2);
}
