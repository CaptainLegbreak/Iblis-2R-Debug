// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412D1CB0;
struct Object_1412D1CB0_1;
struct Object_1412D1CB0_2;
struct Object_1412D1CB0_3;
struct Object_1412D1CB0_3
{
    char _unk0x00[0x10];
};
struct Object_1412D1CB0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1412D1CB0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_1412D1CB0_2 t18;                 // 0x18
    Object_1412D1CB0_3 t24;                 // 0x24
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1412D1CB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    Object_1412D1CB0_2 t18;                 // 0x18
    Object_1412D1CB0_3 t24;                 // 0x24
};
#pragma pack(pop)

void* sub_00000001412D0950(void*, void*);   // 0x00000001412D0950

// 0x00000001412D1CB0
void* sub_00000001412D1CB0(Object_1412D1CB0* pArg1, Object_1412D1CB0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    sub_00000001412D0950(&pArg1->n08, &pArg2->n08);
    pArg1->t18 = pArg2->t18;
    pArg1->t24 = pArg2->t24;
    return pArg1;
}
