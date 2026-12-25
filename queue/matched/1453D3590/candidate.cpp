// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453D3590;
struct Object_1453D3590
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    void* p50;                              // 0x50
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001453DA6E0(void*);   // 0x00000001453DA6E0
void* sub_00000001453DAE40(void*);   // 0x00000001453DAE40

// 0x00000001453D3590
void sub_00000001453D3590(Object_1453D3590* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        do
        {
            long long nLocal1 = 56;
            long long nLocal2 = 72 - nLocal1 + 8;
            memset(&pArg1->n38, 0, nLocal2);
        } while (0);
        if (sub_00000001453DA6E0(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453DAE40(pArg1));
}
