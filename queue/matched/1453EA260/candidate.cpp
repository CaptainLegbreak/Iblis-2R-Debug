// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453EA260;
struct Object_1453EA260
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001453E8DF0(void*);   // 0x00000001453E8DF0
bool sub_00000001453F70E0(void*);   // 0x00000001453F70E0
bool sub_00000001453F7E50(void*);   // 0x00000001453F7E50
void* sub_00000001453F91F0(void*);   // 0x00000001453F91F0

// 0x00000001453EA260
void sub_00000001453EA260(Object_1453EA260* pArg1)
{
    if (pArg1->an30[0] & 3)
    {
        if (sub_00000001453F70E0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001453F7E50(pArg1) && pArg1->p40)
            sub_00000001453E8DF0(pArg1->p40);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453F91F0(pArg1));
}
