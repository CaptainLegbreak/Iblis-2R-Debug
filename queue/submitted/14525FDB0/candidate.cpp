// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14525FDB0)(void*, void*, void*);
struct Object_143CC3240;
struct Object_14525FDB0;
struct Object_14525FDB0_1;
struct Object_14525FDB0_2;
struct Object_14525FDB0_3;
struct Object_14525FDB0_3
{
    void* _unk0x00[2];
};
struct Object_14525FDB0_2
{
    char _unk0x00[0x40];
    Fn_14525FDB0 p40;                       // 0x40
};
struct Object_14525FDB0_1
{
    char _unk0x00[0x8];
    Object_14525FDB0* p08;                  // 0x08
};
struct Object_14525FDB0
{
    char _unk0x00[0x210];
    Object_14525FDB0_2* p210;               // 0x210
    char _unk0x218[0x1D0];
    unsigned char n3E8;                     // 0x3E8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void sub_0000000145266030(void*);   // 0x0000000145266030

// 0x000000014525FDB0
void sub_000000014525FDB0(Object_14525FDB0_1* pArg1, void* pArg2)
{
    sub_0000000145266030(&pArg1->p08->n3E8);
    void* pLocal1 = &pArg1->p08->p210;
    Fn_14525FDB0 pLocal2 = pArg1->p08->p210->p40;
    void* pLocal3 = sub_000000014033DC20(pArg2);
    Object_14525FDB0_3 tLocal4;
    void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&tLocal4, 6, 1));
    pLocal2(pLocal1, pLocal5, pLocal3);
}
