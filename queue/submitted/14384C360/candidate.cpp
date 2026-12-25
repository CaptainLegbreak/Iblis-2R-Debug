// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384C360;
struct Object_14384C360_1;
struct Object_14384C360_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14384C360
{
    unsigned char n00;                      // 0x00
};

void sub_0000000143845780(void*, void*);   // 0x0000000143845780
void sub_0000000143845D00(void*, void*, void*);   // 0x0000000143845D00
void* sub_000000014384CE60(void*);   // 0x000000014384CE60
void* sub_000000014384CE90(void*);   // 0x000000014384CE90

// 0x000000014384C360
void sub_000000014384C360(void* pArg1, Object_14384C360_1* pArg2, unsigned char nArg3)
{
    sub_0000000143845780(sub_000000014384CE60(pArg1), &((Object_14384C360*)sub_000000014384CE90(pArg2))->n00);
    Object_14384C360_1* pLocal1 = pArg2;
    sub_0000000143845D00(pArg1, pLocal1->p08, pLocal1->p10);
}
