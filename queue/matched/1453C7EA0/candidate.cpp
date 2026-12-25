// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453C7EA0;
struct Object_1453C7EA0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001453C95D0(void*);   // 0x00000001453C95D0
void* sub_00000001453C9920(void*);   // 0x00000001453C9920

// 0x00000001453C7EA0
void sub_00000001453C7EA0(Object_1453C7EA0* pArg1)
{
    if (pArg1->an30[0] & 0xFF)
    {
        do
        {
            long long nLocal1 = 56;
            long long nLocal2 = 84 - nLocal1 + 1;
            memset(&pArg1->n38, 0, nLocal2);
        } while (0);
        if (sub_00000001453C95D0(pArg1) && pArg1->p58 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p58);
    }
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453C9920(pArg1));
}
