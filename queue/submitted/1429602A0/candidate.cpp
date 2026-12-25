// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429602A0;
struct Object_1429602A0_1;
struct Object_1429602A0_2;
struct Object_1429602A0_2
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1429602A0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x18];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0xF];
    Object_1429602A0_2 t3C;                 // 0x3C
    char _unk0x4C[0x24];
    unsigned char n70;                      // 0x70
};
#pragma pack(pop)
struct Object_1429602A0
{
    char _unk0x00[0x1A0];
    Object_1429602A0_1* p1A0;               // 0x1A0
    char _unk0x1A8[0xB0];
    Object_1429602A0_2 t258;                // 0x258
    char _unk0x268[0x48];
    void* p2B0;                             // 0x2B0
};

void sub_000000014295F540(void*, void*);   // 0x000000014295F540
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014298C340();   // 0x000000014298C340
void sub_00000001429CC570(void*, void*, int);   // 0x00000001429CC570

// 0x00000001429602A0
void sub_00000001429602A0()
{
    Object_1429602A0* pLocal1 = (Object_1429602A0*)sub_000000014298C340();
    Object_1429602A0_1* pLocal2 = pLocal1->p1A0;
    if (pLocal2->n10 == 1)
        return;
    pLocal2->t3C = pLocal1->t258;
    sub_000000014295F540(pLocal1, &pLocal2->n2C);
    void* pLocal3 = &pLocal2->n70;
    sub_00000001429CC570(pLocal3, pLocal1->p2B0, 0);
}
