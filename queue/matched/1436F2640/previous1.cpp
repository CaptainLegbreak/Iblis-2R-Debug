// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F2640;
struct Object_1436F2640_1;
struct Object_1436F2640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1436F2640
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern "C" __declspec(dllimport) int AdjustWindowRectEx(void*, int, int, int);
extern "C" __declspec(dllimport) void SetRectEmpty(void*);

// 0x00000001436F2640
int sub_00000001436F2640(Object_1436F2640_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1436F2640 tLocal1;
    SetRectEmpty(&tLocal1);
    int nLocal2 = AdjustWindowRectEx(&tLocal1, nArg2, nArg3, nArg4);
    if (nLocal2 != 0)
    {
        pArg1->n00 -= tLocal1.n00;
        pArg1->n04 -= tLocal1.n04;
        pArg1->n08 -= tLocal1.n08;
        pArg1->n0C -= tLocal1.n0C;
    }
    return nLocal2;
}
