// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453CB850;
struct Object_1453CB850
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001453D0C00(void*);   // 0x00000001453D0C00
bool sub_00000001453D0C50(void*);   // 0x00000001453D0C50
bool sub_00000001453D0D40(void*);   // 0x00000001453D0D40
void* sub_00000001453D10F0(void*);   // 0x00000001453D10F0

// 0x00000001453CB850
void sub_00000001453CB850(Object_1453CB850* pArg1)
{
    if (pArg1->an30[0] & 7)
    {
        if (sub_00000001453D0C50(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001453D0C00(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        if (sub_00000001453D0D40(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453D10F0(pArg1));
}
