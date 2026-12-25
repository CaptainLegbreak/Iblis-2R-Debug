// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C9A0;
struct Object_14350C9A0_1;
struct Object_14350C9A0_2;
struct Object_14350C9A0_2
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    Object_14350C9A0* p18;                  // 0x18
};
struct Object_14350C9A0_1
{
    char _unk0x00[0x5098];
    unsigned char n5098;                    // 0x5098
    char _unk0x5099[0x1F];
    Object_14350C9A0_2* ap50B8[1];          // 0x50B8
};
struct Object_14350C9A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    Object_14350C9A0_2* p20;                // 0x20
};

void* sub_0000000143514CF0(void*, int);   // 0x0000000143514CF0
void* sub_0000000143515490(void*);   // 0x0000000143515490
void sub_00000001435154C0(void*, void*);   // 0x00000001435154C0

// 0x000000014350C9A0
void sub_000000014350C9A0(Object_14350C9A0_1* pArg1, int nArg2)
{
    Object_14350C9A0* pLocal1 = (Object_14350C9A0*)sub_0000000143515490(&pArg1->n5098);
    Object_14350C9A0_2* pLocal2 = (Object_14350C9A0_2*)sub_0000000143514CF0(pArg1, 1);
    pLocal2->n10 = pLocal1->n10;
    pLocal2->n14 = pLocal1->n14;
    pLocal2->p18 = pLocal1;
    pArg1->ap50B8[pLocal2->n10] = pLocal2;
    Object_14350C9A0_2* pLocal3 = (Object_14350C9A0_2*)sub_0000000143514CF0(pArg1, 1);
    pLocal3->n10 = nArg2;
    pLocal3->n14 = 0;
    pLocal3->p18 = pLocal1;
    pArg1->ap50B8[nArg2] = pLocal3;
    pLocal1->p20 = pLocal3;
    sub_00000001435154C0(pArg1, pLocal3);
}
