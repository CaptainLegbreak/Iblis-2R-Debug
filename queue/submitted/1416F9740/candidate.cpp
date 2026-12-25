// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F9740;
struct Object_1416F9740_1;
struct Object_1416F9740_2;
struct Object_1416F9740_2
{
    char _unk0x00[0x8];
};
struct Object_1416F9740_1
{
    void* p00;                              // 0x00
    Object_1416F9740_2 t08;                 // 0x08
};
struct Object_1416F9740
{
    void* p00;                              // 0x00
    Object_1416F9740_2 t08;                 // 0x08
};

// 0x00000001416F9740
void* sub_00000001416F9740(Object_1416F9740* pArg1, Object_1416F9740_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->t08 = pArg2->t08;
    return pArg1;
}
