// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB6860;
struct Object_143EB6860_1;
struct Object_143EB6860_1
{
    char _unk0x00[0x78];
};
struct Object_143EB6860
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
    Object_143EB6860_1* p110;               // 0x110
};

void* sub_0000000143EB9E70();   // 0x0000000143EB9E70
void sub_0000000143EB9FF0(void*, void*);   // 0x0000000143EB9FF0

// 0x0000000143EB6860
void* sub_0000000143EB6860(Object_143EB6860* hProject)
{
    Object_143EB6860* pLocal1 = hProject;
    void* hFindTile = sub_0000000143EB9E70();
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(hFindTile);
#line 936 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(hProject);
    for (int nLocal2 = 0; nLocal2 < pLocal1->n10C; ++nLocal2)
    {
        sub_0000000143EB9FF0(hFindTile, &pLocal1->p110[nLocal2]);
    }
    return hFindTile;
}
