// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AAF710;
struct Object_144AAF710_1;
struct Object_144AAF710_2;
struct Object_144AAF710_3;
struct Object_144AAF710_4;
struct Object_144AAF710_4
{
    char _unk0x00[0x50];
};
struct Object_144AAF710_3
{
    char _unk0x00[0x10];
};
struct Object_144AAF710_2
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    char _unk0x6C[0x14];
    unsigned char n80;                      // 0x80
};
struct Object_144AAF710_1
{
    char _unk0x00[0x10];
};
struct Object_144AAF710
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
};

void* sub_0000000144AAF590(void*, void*, int, void*, void*);   // 0x0000000144AAF590
void* sub_0000000144AB23A0(void*, void*);   // 0x0000000144AB23A0
void* sub_0000000144AB24E0(void*, void*);   // 0x0000000144AB24E0
void sub_0000000144AB2BD0(void*);   // 0x0000000144AB2BD0
void* sub_0000000144AB69B0(void*, void*);   // 0x0000000144AB69B0

// 0x0000000144AAF710
void sub_0000000144AAF710(Object_144AAF710* pArg1, Object_144AAF710_2* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n40;
    Object_144AAF710_1 tLocal2;
    Object_144AAF710_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000144AB24E0(pLocal3, &pArg2->n80);
    int nLocal5 = pArg2->n68;
    Object_144AAF710_3 tLocal6;
    Object_144AAF710_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000144AB23A0(pLocal7, &pArg1->n30);
    Object_144AAF710_4 tLocal9;
    sub_0000000144AB69B0(pLocal1, sub_0000000144AAF590(&tLocal9, pLocal8, nLocal5, pArg3, pLocal4));
    sub_0000000144AB2BD0(&tLocal9);
}
