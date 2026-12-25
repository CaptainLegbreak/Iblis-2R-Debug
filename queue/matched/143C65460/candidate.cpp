// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143C65460;
struct Object_143C65460
{
    char _unk0x00[0x50CFF8];
    int n50CFF8;                            // 0x50CFF8
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0

// 0x0000000143C65460
void* sub_0000000143C65460(Object_143C65460* pArg1, void** pArg2)
{
    if (pArg1->n50CFF8 == 0)
    {
        *pArg2 = sub_00000001403622E0(nullptr);
        return pArg2;
    }
    *pArg2 = sub_00000001403622E0((void*)(unsigned long long)((unsigned int)rand() % (pArg1->n50CFF8 + 1)));
    return pArg2;
}
