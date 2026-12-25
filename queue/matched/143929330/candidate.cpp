// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143929330;
struct Object_143929330_1;
struct Object_143929330_2;
struct Object_143929330_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143929330_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143929330
{
    void* p00;                              // 0x00
    Object_143929330_1* p08;                // 0x08
};

void* sub_0000000143929A90(void*);   // 0x0000000143929A90
void sub_0000000143929AC0(void*, void*, void*);   // 0x0000000143929AC0
void* sub_0000000143929BE0(void*);   // 0x0000000143929BE0
void* sub_0000000143929C10(void*, void*);   // 0x0000000143929C10
void sub_000000014392A960(void*);   // 0x000000014392A960

// 0x0000000143929330
void* sub_0000000143929330(Object_143929330* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143929C10(pArg1, pArg2);
    sub_000000014392A960(pArg1);
    sub_0000000143929AC0(pArg1->p00, sub_0000000143929A90(&pArg1->p08->n10), &((Object_143929330_2*)sub_0000000143929BE0(pArg3))->n00);
    return pArg1;
}
