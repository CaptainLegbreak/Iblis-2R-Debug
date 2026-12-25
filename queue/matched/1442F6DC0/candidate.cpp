// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F6DC0;
struct Object_1442F6DC0_1;
struct Object_1442F6DC0_2;
struct Object_1442F6DC0_3;
struct Object_1442F6DC0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1442F6DC0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_1442F6DC0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_1442F6DC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};

void sub_00000001442F7B90(void*, int, void*, void*, void*, int);   // 0x00000001442F7B90

// 0x00000001442F6DC0
void sub_00000001442F6DC0(Object_1442F6DC0* pArg1, Object_1442F6DC0_2* pArg2, Object_1442F6DC0_3* pArg3, int nArg4, int nArg5, Object_1442F6DC0_1* pArg6)
{
    sub_00000001442F7B90(&pArg1->n04, nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    sub_00000001442F7B90(&pArg1->n08, nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    sub_00000001442F7B90(&pArg1->n0C, nArg4, pArg6->p08, pArg6->p10, pArg6->p18, 2);
    if (pArg2)
        sub_00000001442F7B90(&pArg2->n04, nArg5, pArg6->p08, pArg6->p10, pArg6->p18, 1);
    if (pArg3)
        sub_00000001442F7B90(&pArg3->n04, nArg5, pArg6->p08, pArg6->p10, pArg6->p18, 1);
}
