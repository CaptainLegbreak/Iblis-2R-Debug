// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449C5250;
struct Object_1449C5250_1;
struct Object_1449C5250_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
struct Object_1449C5250
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110

// 0x00000001449C5250
void* sub_00000001449C5250(Object_1449C5250* pArg1, Object_1449C5250_1* pArg2)
{
    Object_1449C5250* pLocal1 = pArg1;
    sub_00000001449CF110(pLocal1, &pArg2->n00);
    pArg1->p30 = pArg2->p30;
    void* pLocal2 = &pArg1->n38;
    sub_0000000140C8B2D0(pLocal2, &pArg2->n38);
    return pArg1;
}
