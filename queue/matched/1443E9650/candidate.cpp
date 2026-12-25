// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443E9650;
struct Object_1443E9650
{
    char _unk0x00[0xF00];
    unsigned char* pF00;                    // 0xF00
    char _unk0xF08[0x48];
    void* pF50;                             // 0xF50
    void* pF58;                             // 0xF58
};

// 0x00000001443E9650
void* sub_00000001443E9650(Object_1443E9650* pArg1)
{
    if (*pArg1->pF00 != 4 && *pArg1->pF00 != 9)
    {
        memset(pArg1->pF50, 0, 9);
        return memset(pArg1->pF58, 0, 9);
    }
    memset(pArg1->pF50, 0, 8);
    return memset(pArg1->pF58, 0, 8);
}
