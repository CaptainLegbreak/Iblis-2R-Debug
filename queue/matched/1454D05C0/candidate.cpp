// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1454D05C0;
struct Object_1454D05C0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    void* p60;                              // 0x60
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001454D2B20(void*);   // 0x00000001454D2B20
bool sub_00000001454D2D20(void*);   // 0x00000001454D2D20
bool sub_00000001454D2F00(void*);   // 0x00000001454D2F00
void* sub_00000001454D3270(void*);   // 0x00000001454D3270

// 0x00000001454D05C0
void sub_00000001454D05C0(Object_1454D05C0* pArg1)
{
    if (pArg1->an30[0] & 0x1B)
    {
        pArg1->n58 = 1;
        if (sub_00000001454D2F00(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        if (sub_00000001454D2D20(pArg1) && pArg1->p60 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p60);
        pArg1->n5C = 0;
    }
    sub_00000001454D2B20(&pArg1->n40);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001454D3270(pArg1));
}
