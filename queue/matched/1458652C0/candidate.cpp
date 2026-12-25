// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1458652C0;
struct Object_1458652C0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_0000000145866180(void*);   // 0x0000000145866180
bool sub_0000000145866270(void*);   // 0x0000000145866270
void* sub_00000001458664C0(void*);   // 0x00000001458664C0

// 0x00000001458652C0
void sub_00000001458652C0(Object_1458652C0* pArg1)
{
    if (pArg1->an30[0] & 0x3F)
    {
        do
        {
            long long nLocal1 = 56;
            long long nLocal2 = 68 - nLocal1 + 4;
            memset(&pArg1->n38, 0, nLocal2);
        } while (0);
        if (sub_0000000145866270(pArg1) && pArg1->p48 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p48);
        if (sub_0000000145866180(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001458664C0(pArg1));
}
