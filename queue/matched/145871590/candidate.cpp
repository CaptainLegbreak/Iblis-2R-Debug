// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145871590;
struct Object_145871590
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000145872FE0(void*);   // 0x0000000145872FE0
bool sub_0000000145873440(void*);   // 0x0000000145873440
void* sub_0000000145873700(void*);   // 0x0000000145873700

// 0x0000000145871590
void sub_0000000145871590(Object_145871590* pArg1)
{
    if (pArg1->an30[0] & 0x7F)
    {
        do
        {
            long long nLocal1 = 56;
            long long nLocal2 = 76 - nLocal1 + 4;
            memset(&pArg1->n38, 0, nLocal2);
        } while (0);
        if (sub_0000000145873440(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    sub_0000000145872FE0(&pArg1->n58);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145873700(pArg1));
}
