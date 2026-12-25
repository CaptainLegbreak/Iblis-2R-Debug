// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435C3C60;
struct Object_1435C3C60_1;
struct Object_1435C3C60_2;
struct Object_1435C3C60_3;
struct Object_1435C3C60_3
{
    char _unk0x00[0x10];
};
struct Object_1435C3C60_1
{
    char _unk0x00[0x8];
};
struct Object_1435C3C60_2
{
    Object_1435C3C60_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    Object_1435C3C60_3 t28;                 // 0x28
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};
struct Object_1435C3C60
{
    Object_1435C3C60_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    Object_1435C3C60_3 t28;                 // 0x28
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
};

void* sub_0000000143539150(void*, void*);   // 0x0000000143539150

// 0x00000001435C3C60
void* sub_00000001435C3C60(Object_1435C3C60* pArg1, Object_1435C3C60_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_0000000143539150(&pArg1->n08, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    pArg1->p20 = pArg2->p20;
    pArg1->t28 = pArg2->t28;
    pArg1->n38 = pArg2->n38;
    pArg1->p40 = pArg2->p40;
    pArg1->p48 = pArg2->p48;
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    return pArg1;
}
