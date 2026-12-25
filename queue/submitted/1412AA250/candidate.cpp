// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412AA250;
struct Object_1412AA250_1;
struct Object_1412AA250_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1412AA250
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};

void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_00000001412BAAB0(void*, void*);   // 0x00000001412BAAB0

// 0x00000001412AA250
void* sub_00000001412AA250(Object_1412AA250* pArg1, Object_1412AA250_1* pArg2)
{
    Object_1412AA250* pLocal1 = pArg1;
    sub_00000001412BAAB0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140675ED0(pLocal2, &pArg2->n18);
    pArg1->p20 = pArg2->p20;
    return pArg1;
}
