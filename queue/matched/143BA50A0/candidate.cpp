// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B941B0;
struct Object_143B941B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

void sub_0000000143B941B0(Object_143B941B0*);   // 0x0000000143B941B0
int sub_0000000143BA25E0(void*, int);   // 0x0000000143BA25E0

// 0x0000000143BA50A0
int sub_0000000143BA50A0(Object_143B941B0** pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    if (!sub_0000000143BA25E0(pArg1, 2))
    {
        sub_0000000143B941B0(*pArg1);
        return 0;
    }
    if (pArg2)
        *pArg2 = (*pArg1)->n00;
    if (pArg3)
        *pArg3 = (*pArg1)->n04;
    if (pArg4)
        *pArg4 = (*pArg1)->n08 >= 3 ? 3 : 1;
    return 1;
}
