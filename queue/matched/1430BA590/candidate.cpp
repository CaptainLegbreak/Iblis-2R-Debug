// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BA590;
struct Object_1430BA590_1;
struct Object_1430BA590_2;
struct Object_1430BA590_3;
struct Object_1430BA590_3
{
    char _unk0x00[0x90];
};
struct Object_1430BA590_2
{
    char _unk0x00[0x90];
};
struct Object_1430BA590_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    Object_1430BA590_2 tC0;                 // 0xC0
    Object_1430BA590_3 t150;                // 0x150
    unsigned char n1E0;                     // 0x1E0
};
struct Object_1430BA590
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    Object_1430BA590_2 tC0;                 // 0xC0
    Object_1430BA590_3 t150;                // 0x150
    unsigned char n1E0;                     // 0x1E0
};

void* MoveFrom(void*, void*);   // 0x0000000140FA5040

// 0x00000001430BA590
void* sub_00000001430BA590(Object_1430BA590* pArg1, Object_1430BA590_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    MoveFrom(&pArg1->n08, &pArg2->n08);
    pArg1->tC0 = pArg2->tC0;
    pArg1->t150 = pArg2->t150;
    pArg1->n1E0 = pArg2->n1E0;
    return pArg1;
}
