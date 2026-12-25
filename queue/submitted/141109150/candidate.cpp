// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109150;
struct Object_141109150_1;
struct Object_141109150_2;
struct Object_141109150_2
{
    char _unk0x00[0xC];
};
struct Object_141109150_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_141109150_2 t18;                 // 0x18
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_141109150
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_141109150_2 t18;                 // 0x18
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

void* sub_0000000141062AE0(void*, void*);   // 0x0000000141062AE0

// 0x0000000141109150
void* sub_0000000141109150(Object_141109150* pArg1, Object_141109150_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000141062AE0(pLocal1, &pArg2->n08);
    pArg1->t18 = pArg2->t18;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    return pArg1;
}
