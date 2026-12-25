// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141572670;
struct Object_141572670_1;
struct Object_141572670_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141572670
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141572DD0(void*);   // 0x0000000141572DD0
void* sub_00000001415747E0(void*, void*);   // 0x00000001415747E0
void* sub_000000014157B090(void*);   // 0x000000014157B090
void sub_000000014157C200(void*, void*, void*);   // 0x000000014157C200

// 0x0000000141572670
void* sub_0000000141572670(Object_141572670_1* pArg1, void* pArg2)
{
    Object_141572670* pLocal1 = (Object_141572670*)sub_000000014157B090(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)32, pLocal1);
    void* pLocal3 = sub_0000000141572DD0(pArg2);
    sub_00000001415747E0(pLocal2, pLocal3);
    sub_000000014157C200(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}
