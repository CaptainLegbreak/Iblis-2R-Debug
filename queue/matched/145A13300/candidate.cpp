// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145A13300;
struct Object_145A13300
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_0000000145A169B0(void*);   // 0x0000000145A169B0
bool sub_0000000145A16D30(void*);   // 0x0000000145A16D30
void* sub_0000000145A17040(void*);   // 0x0000000145A17040

// 0x0000000145A13300
void sub_0000000145A13300(Object_145A13300* pArg1)
{
    if (pArg1->an30[0] & 0x2F)
    {
        do
        {
            long long nLocal1 = 64;
            long long nLocal2 = 72 - nLocal1 + 8;
            memset(&pArg1->n40, 0, nLocal2);
        } while (0);
        if (sub_0000000145A16D30(pArg1) && pArg1->p38 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p38);
        pArg1->n50 = 1;
        pArg1->n54 = 0;
    }
    sub_0000000145A169B0(&pArg1->n58);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_0000000145A17040(pArg1));
}
