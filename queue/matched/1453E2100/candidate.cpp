// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453E2100;
struct Object_1453E2100
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001453F7130(void*);   // 0x00000001453F7130
bool sub_00000001453F7EF0(void*);   // 0x00000001453F7EF0
bool sub_00000001453F7FE0(void*);   // 0x00000001453F7FE0
void* sub_00000001453F9110(void*);   // 0x00000001453F9110

// 0x00000001453E2100
void sub_00000001453E2100(Object_1453E2100* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        if (sub_00000001453F7FE0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001453F7130(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_00000001453F7EF0(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        pArg1->n50 = 0;
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453F9110(pArg1));
}
