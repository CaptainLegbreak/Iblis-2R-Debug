// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ABAAD0;
struct Object_140ABAAD0_1;
struct Object_140ABAAD0_2;
struct Object_140ABAAD0_3;
struct Object_140ABAAD0_3
{
    char _unk0x00[0x100];
};
struct Object_140ABAAD0_2
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_140ABAAD0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    Object_140ABAAD0_2 t26;                 // 0x26
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    Object_140ABAAD0_3 t50;                 // 0x50
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140ABAAD0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    Object_140ABAAD0_2 t26;                 // 0x26
    char _unk0x32[0x6];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    Object_140ABAAD0_3 t50;                 // 0x50
};
#pragma pack(pop)

void* sub_0000000140ABA850(void*, void*);   // 0x0000000140ABA850

// 0x0000000140ABAAD0
void* sub_0000000140ABAAD0(Object_140ABAAD0* pArg1, Object_140ABAAD0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n02 = pArg2->n02;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n25 = pArg2->n25;
    pArg1->t26 = pArg2->t26;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140ABA850(pLocal1, &pArg2->n38);
    pArg1->t50 = pArg2->t50;
    return pArg1;
}
