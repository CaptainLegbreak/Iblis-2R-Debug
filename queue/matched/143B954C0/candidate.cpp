// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct Object_143B954C0;
struct Object_143B954C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_143B941B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
void* sub_0000000143BA9F80(void*, void*);   // 0x0000000143BA9F80

// 0x0000000143B954C0
int sub_0000000143B954C0(Object_143B941B0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    Object_143B954C0 tLocal1;
    tLocal1.n1C = 255;
    void* pLocal2 = sub_0000000143BA9F80(pArg1, &tLocal1);
    sub_0000000143B941B0(pArg1);
    if (!pLocal2)
        return 0;
    if (pArg2)
        *pArg2 = pArg1->n00;
    if (pArg3)
        *pArg3 = pArg1->n04;
    if (pArg4)
        *pArg4 = tLocal1.n18 != 0 ? 4 : 3;
    return 1;
}
