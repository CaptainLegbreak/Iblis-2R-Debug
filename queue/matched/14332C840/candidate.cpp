// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C840;
struct Object_14332C840_1;
struct Object_14332C840_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14332C840
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
};

// 0x000000014332C840
void sub_000000014332C840(Object_14332C840_1* pArg1, Object_14332C840* pArg2)
{
    Object_14332C840* pLocal1 = pArg2;
    pArg1->p00 = pLocal1->p10;
    pArg1->n08 = pLocal1->n18 >> 4;
    pArg1->n0C = pLocal1->n1C >> 4;
}
