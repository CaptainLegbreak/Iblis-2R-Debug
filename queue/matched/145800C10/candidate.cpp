// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145800C10;
struct Object_145800C10_1;
struct Object_145800C10_2;
struct Object_145800C10_2
{
    char _unk0x00[0x8];
};
struct Object_145800C10_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_145800C10
{
    char _unk0x00[0x28];
    Object_145800C10_2 t28;                 // 0x28
};

void* sub_0000000143CD2F00(void*);   // 0x0000000143CD2F00
void* sub_0000000145800D00(void*, void**);   // 0x0000000145800D00
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145801A00(void*);   // 0x0000000145801A00

// 0x0000000145800C10
void* sub_0000000145800C10(Object_145800C10* pArg1, Object_145800C10_1* pArg2)
{
    sub_0000000145800D00(pArg1, (void**)sub_0000000145801A00(pArg2));
    pArg1->t28 = *(Object_145800C10_2*)sub_0000000143CD2F00(pArg2->p08);
    return pArg1;
}
