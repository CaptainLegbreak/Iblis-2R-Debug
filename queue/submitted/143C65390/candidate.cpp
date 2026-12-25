// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_143C65390;
struct Object_143C65390
{
    char _unk0x00[0x50CFF0];
    int n50CFF0;                            // 0x50CFF0
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0

// 0x0000000143C65390
void* sub_0000000143C65390(Object_143C65390* pArg1, void** pArg2)
{
    if (pArg1->n50CFF0 == 0)
    {
        *pArg2 = sub_00000001403622E0(nullptr);
        return pArg2;
    }
    *pArg2 = sub_00000001403622E0((void*)(unsigned long long)((unsigned int)rand() % (pArg1->n50CFF0 + 1)));
    return pArg2;
}
