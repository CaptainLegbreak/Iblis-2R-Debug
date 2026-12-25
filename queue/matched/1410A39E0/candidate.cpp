// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A39E0;
struct Object_1410A39E0_1;
struct Object_1410A39E0_2;
struct Object_1410A39E0_3;
struct Object_1410A39E0_3
{
    char _unk0x00[0x1DF0];
    unsigned char n1DF0;                    // 0x1DF0
};
struct Object_1410A39E0_2
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1410A39E0_1
{
    void* p00;                              // 0x00
    Object_1410A39E0_2* p08;                // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1410A39E0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1410A39E0_2* p18;                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int _unk0x34;
};

void sub_000000014112F060(void*, void*);   // 0x000000014112F060
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410A39E0
void sub_00000001410A39E0(Object_1410A39E0_3* pArg1, Object_1410A39E0_1* pArg2)
{
    Object_1410A39E0 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.p08 = pArg2->p08->p98;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p18 = pArg2->p08;
    tLocal1.p20 = pArg2->p10;
    tLocal1.n28 = pArg2->n18;
    tLocal1.n2C = pArg2->n1C;
    tLocal1.n30 = pArg2->n20;
    void* pLocal2 = &pArg1->n1DF0;
    sub_000000014112F060(pLocal2, &tLocal1);
}
