// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BDD90;
struct Object_1443BDD90
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0xD58];
    int n10B8;                              // 0x10B8
    char _unk0x10BC[0x1C];
    void* p10D8;                            // 0x10D8
    int n10E0;                              // 0x10E0
};

// 0x00000001443BDD90
void* sub_00000001443BDD90(Object_1443BDD90* pArg1)
{
    if (pArg1->n10B8 != 0)
        return memset(pArg1->p10D8, 0, (long long)((pArg1->n35C + 7 >> 3) * pArg1->n10E0) * 160);
}
