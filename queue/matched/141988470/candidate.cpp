// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141988470;
struct Object_141988470_1;
struct Object_141988470_2;
struct Object_141988470_3;
struct Object_141988470_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_141988470_1
{
    char _unk0x00[0x84];
};
struct Object_141988470_3
{
    Object_141988470_1 t00;                 // 0x00
};
struct Object_141988470
{
    Object_141988470_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};

void* sub_00000001409C0B10(void*);   // 0x00000001409C0B10
void* sub_0000000141988C20(void*, void*, void*);   // 0x0000000141988C20
void* sub_000000014198B730(void*);   // 0x000000014198B730

// 0x0000000141988470
void* sub_0000000141988470(Object_141988470* pArg1, Object_141988470_2* pArg2)
{
    pArg1->t00 = ((Object_141988470_3*)sub_000000014198B730(&pArg2->n00))->t00;
    void* pLocal1 = &pArg1->n88;
    sub_0000000141988C20(pLocal1, sub_00000001409C0B10(&pArg2->n88), nullptr);
    return pArg1;
}
