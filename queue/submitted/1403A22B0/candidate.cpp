// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A22B0;
struct Object_1403A22B0_1;
struct Object_1403A22B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1403A22B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};

void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x00000001403A22B0
void sub_00000001403A22B0(void* pArg1, Object_1403A22B0_1* pArg2)
{
    Object_1403A22B0 tLocal1;
    sub_000000014090B9F0(pArg1, &tLocal1);
    int nLocal2 = pArg2->n08 + tLocal1.n00;
    int nLocal3 = pArg2->n24 + tLocal1.n04;
    sub_000000014039B510(pArg2->n04, nLocal2, nLocal3, pArg2->n20, pArg2->n00);
}
