// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453EF4F0;
struct Object_1453EF4F0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001453F7090(void*);   // 0x00000001453F7090
bool sub_00000001453F7630(void*);   // 0x00000001453F7630
bool sub_00000001453F7DB0(void*);   // 0x00000001453F7DB0
void* sub_00000001453F90F0(void*);   // 0x00000001453F90F0
void sub_000000014557DFB0(void*);   // 0x000000014557DFB0

// 0x00000001453EF4F0
void sub_00000001453EF4F0(Object_1453EF4F0* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        if (sub_00000001453F7DB0(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001453F7090(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
        pArg1->n50 = 0;
        if (sub_00000001453F7630(pArg1) && pArg1->p48)
            sub_000000014557DFB0(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453F90F0(pArg1));
}
