// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C2960;
struct Object_1408C2960
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001403916E0(void*);   // 0x00000001403916E0
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001408BEDE0(void*, void*);   // 0x00000001408BEDE0

// 0x00000001408C2960
float sub_00000001408C2960(void*** pArg1, int nArg2, int nArg3)
{
    Object_1408C2960 tLocal1;
    tLocal1.n00 = nArg2;
    tLocal1.n04 = nArg3;
    void* pLocal2 = sub_00000001403916E0(&tLocal1);
    return sub_00000001408BEDE0(**pArg1, pLocal2);
}
