// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143EAB280;
struct Object_143EAB280
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
    char _unk0x110[0x10];
};

void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90

// 0x0000000143EAB280
int sub_0000000143EAB280(void* pArg1)
{
    Object_143EAB280 tLocal1;
    memcpy(&tLocal1, sub_000000014049AB90(sub_000000014049A420(pArg1)), 280);
    int nLocal2 = (int)((long long)tLocal1.n10C * 96 + 276);
    return nLocal2;
}
