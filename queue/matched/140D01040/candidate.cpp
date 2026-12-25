// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D01040;
struct Object_140D01040_1;
struct Object_140D01040_2;
struct Object_140D01040_3;
struct Object_140D01040_3
{
    char _unk0x00[0x15];
};
struct Object_140D01040_2
{
    char _unk0x00[0x800];
};
struct Object_140D01040_1
{
    char _unk0x00[0x2000];
};
struct Object_140D01040
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    Object_140D01040_1 t20;                 // 0x20
    Object_140D01040_2 t2020;               // 0x2020
    Object_140D01040_3 t2820;               // 0x2820
};

// 0x0000000140D01040
void* sub_0000000140D01040(Object_140D01040* pArg1, int nArg2, void** pArg3, unsigned char* pArg4, void** pArg5, Object_140D01040_1* pArg6, Object_140D01040_2* pArg7, Object_140D01040_3* pArg8)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = *pArg3;
    pArg1->n10 = *pArg4;
    pArg1->p18 = *pArg5;
    pArg1->t20 = *pArg6;
    pArg1->t2020 = *pArg7;
    pArg1->t2820 = *pArg8;
    return pArg1;
}
