// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C790;
struct Object_14332C790_1;
struct Object_14332C790_1
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_14332C790
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014332C790
void sub_000000014332C790(Object_14332C790* pArg1, Object_14332C790_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08 >> 4;
    pArg1->n0C = pArg2->n0C >> 4;
}
