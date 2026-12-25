// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CBFFE0;
struct Object_142CBFFE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x0000000142CBFFE0
void* sub_0000000142CBFFE0(Object_142CBFFE0* pArg1, void* pArg2, float fArg3, int nArg4)
{
    Object_142CBFFE0 tLocal1;
    tLocal1.n00 = (int)pArg2;
    tLocal1.n04 = *(int*)((char*)&pArg2 + 4);
    tLocal1.n08 = 1;
    *pArg1 = tLocal1;
    return pArg1;
}
