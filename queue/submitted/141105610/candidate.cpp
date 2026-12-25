// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141105610;
struct Object_141105610_1;
struct Object_141105610_2;
struct Object_141105610_1
{
    char _unk0x00[0x8];
};
struct Object_141105610_2
{
    Object_141105610_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_141105610
{
    Object_141105610_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000141107FB0(void*, void*);   // 0x0000000141107FB0

// 0x0000000141105610
void* sub_0000000141105610(Object_141105610* pArg1, Object_141105610_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141107FB0(pLocal1, &pArg2->n08);
    return pArg1;
}
