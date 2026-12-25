// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A02C60;
struct Object_145A02C60
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    void* p40;                              // 0x40
    int n48;                                // 0x48
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001457A3650(void*);   // 0x00000001457A3650
void* sub_0000000145A10080(void*);   // 0x0000000145A10080

// 0x0000000145A02C60
void sub_0000000145A02C60(Object_145A02C60* pArg1)
{
    if (pArg1->an30[0] & 0xF)
    {
        do
        {
            long long nLocal1 = 56;
            long long nLocal2 = 60 - nLocal1 + 4;
            memset(&pArg1->n38, 0, nLocal2);
        } while (0);
        pArg1->n48 = 0;
        if (sub_00000001457A3650(pArg1) && pArg1->p40 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p40);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A10080(pArg1));
}
