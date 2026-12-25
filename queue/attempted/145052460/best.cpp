// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145052460;
struct Object_145052460_1;
struct Object_145052460_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145052460
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000145052460
bool sub_0000000145052460(void* pArg1, Object_145052460_1* pArg2, Object_145052460* pArg3)
{
    void* pLocal1 = sub_000000014033DC20(&pArg3->n28);
    void* pLocal2 = sub_000000014033DC20(&pArg2->n28);
    return strcmp((const char*)pLocal2, (const char*)pLocal1) < 0 ? true : false;
}
