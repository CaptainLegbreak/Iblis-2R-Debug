// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458101E0;
struct Object_1458101E0_1;
struct Object_1458101E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1458101E0
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

void* sub_0000000145145130(void*);   // 0x0000000145145130
void* sub_000000014580FF00(void*);   // 0x000000014580FF00
void* sub_0000000145810250(void*, void*);   // 0x0000000145810250
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001458101E0
void* sub_00000001458101E0(Object_1458101E0* pArg1, Object_1458101E0_1* pArg2)
{
    pArg1->d08 = *(double*)sub_0000000145145130(&pArg2->n08);
    sub_0000000145810250(pArg1, sub_000000014580FF00(pArg2));
    return pArg1;
}
