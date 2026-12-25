// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
int sub_00000001406004C0(void*, void*, void*, void*, void*, int);   // 0x00000001406004C0

// 0x00000001408F7670
int sub_00000001408F7670(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1 && pArg2 && pArg3 > nullptr)
    {
        int nLocal1 = sub_00000001404E41B0(sub_00000001404E41B0(1, 4), 8);
        return sub_00000001406004C0(sub_000000014033DC20(pArg1), nullptr, pArg2, pArg3, nullptr, nLocal1);
    }
}
