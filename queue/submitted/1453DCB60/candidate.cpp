// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453DCB60;
struct Object_1453DCB60
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001453DC1D0(void*);   // 0x00000001453DC1D0
bool sub_00000001453E01B0(void*);   // 0x00000001453E01B0
bool sub_00000001453E02A0(void*);   // 0x00000001453E02A0
bool sub_00000001453E0340(void*);   // 0x00000001453E0340
void* sub_00000001453E0820(void*);   // 0x00000001453E0820

// 0x00000001453DCB60
void sub_00000001453DCB60(Object_1453DCB60* pArg1)
{
    if (pArg1->an30[0] & 7)
    {
        if (sub_00000001453E0340(pArg1) && pArg1->p38)
            sub_00000001453DC1D0(pArg1->p38);
        if (sub_00000001453E02A0(pArg1) && pArg1->p40)
            sub_00000001453DC1D0(pArg1->p40);
        if (sub_00000001453E01B0(pArg1) && pArg1->p48)
            sub_00000001453DC1D0(pArg1->p48);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453E0820(pArg1));
}
