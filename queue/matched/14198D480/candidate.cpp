// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198D480;
struct Object_14198D480_1;
struct Object_14198D480_2;
struct Object_14198D480_1
{
    char _unk0x00[0x84];
};
struct Object_14198D480_2
{
    Object_14198D480_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};
struct Object_14198D480
{
    Object_14198D480_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};

void* sub_00000001412ABCD0(void*, void*);   // 0x00000001412ABCD0

// 0x000000014198D480
void* sub_000000014198D480(Object_14198D480* pArg1, Object_14198D480_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    void* pLocal1 = &pArg1->n88;
    sub_00000001412ABCD0(pLocal1, &pArg2->n88);
    return pArg1;
}
