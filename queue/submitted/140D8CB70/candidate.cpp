// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8CB70;
struct Object_140D8CB70_1;
struct Object_140D8CB70_2;
struct Object_140D8CB70_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140D8CB70_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140D8CB70
{
    char _unk0x00[0x10];
    Object_140D8CB70_2 t10;                 // 0x10
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630

// 0x0000000140D8CB70
void sub_0000000140D8CB70(void* pArg1, Object_140D8CB70* pArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6)
{
    if (!pArg2)
    {
        Object_140D8CB70_1 tLocal1;
        sub_000000014090B9F0(pArg1, &tLocal1);
        *pArg3 = tLocal1.n00 + 1;
        *pArg4 = tLocal1.n04 + 1;
        *pArg5 = tLocal1.n08 - 1;
        *pArg6 = tLocal1.n0C - 1;
        return;
    }
    Object_140D8CB70_2 tLocal2;
    tLocal2 = pArg2->t10;
    sub_00000001409D1630((int*)(&tLocal2), &tLocal2.n04);
    sub_00000001409D1630(&tLocal2.n08, &tLocal2.n0C);
    *pArg3 = tLocal2.n00 + 1;
    *pArg4 = tLocal2.n04 + 1;
    *pArg5 = tLocal2.n08 - *pArg3;
    *pArg6 = tLocal2.n0C - *pArg4;
}
