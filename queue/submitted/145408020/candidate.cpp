// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145408020;
struct Object_145408020
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000145415F30(void*);   // 0x0000000145415F30
void* sub_0000000145418BC0(void*);   // 0x0000000145418BC0

// 0x0000000145408020
void sub_0000000145408020(Object_145408020* pArg1)
{
    if (pArg1->an30[0] & 0x3F)
    {
        do
        {
            long long nLocal1 = 64;
            long long nLocal2 = 88 - nLocal1 + 4;
            memset(&pArg1->n40, 0, nLocal2);
        } while (0);
        if (sub_0000000145415F30(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145418BC0(pArg1));
}
