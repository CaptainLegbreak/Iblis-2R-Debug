// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143524E30
void sub_0000000143524E30(Object_1435287D0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; sub_0000000143527590(pArg2, nLocal1) || sub_0000000143527590(pArg3, nLocal1); ++nLocal1)
    {
        int nLocal2 = sub_0000000143526BE0(pArg2, nLocal1);
        int nLocal3 = nLocal2 ^ sub_0000000143526BE0(pArg3, nLocal1);
        *(int*)sub_0000000143526B90(pArg1, nLocal1) = nLocal3;
    }
    sub_00000001435287D0(pArg1, nLocal1);
}
