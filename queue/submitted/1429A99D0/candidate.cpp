// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298E120;
struct Object_1429A99D0;
struct Object_1429A99D0_1;
struct Object_1429A99D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_1429A99D0
{
    char _unk0x00[0x2B0];
    Object_1429A99D0_1* p2B0;               // 0x2B0
    char _unk0x2B8[0x130];
    unsigned char n3E8;                     // 0x3E8
    char _unk0x3E9[0x3];
    int n3EC;                               // 0x3EC
    int n3F0;                               // 0x3F0
};

void sub_000000014298E120(Object_14298E120*, int);   // 0x000000014298E120
void sub_00000001429C8570(void*, int);   // 0x00000001429C8570
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429A99D0
void sub_00000001429A99D0(Object_1429A99D0* pArg1)
{
    pArg1->n3E8 = 0;
    void* pLocal1 = &pArg1->p2B0->n10;
    sub_000000014298E120((Object_14298E120*)pLocal1, pArg1->n3EC);
    void* pLocal2 = &pArg1->p2B0->n20;
    sub_00000001429C8570(pLocal2, pArg1->n3F0);
    pArg1->n3F0 = 0;
    pArg1->n3EC = 0;
}
