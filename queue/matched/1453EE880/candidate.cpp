// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1453EE880;
struct Object_1453EE880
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
void sub_000000014162D660(void*);   // 0x000000014162D660
bool sub_00000001453F7C70(void*);   // 0x00000001453F7C70
void* sub_00000001453F90D0(void*);   // 0x00000001453F90D0

// 0x00000001453EE880
void sub_00000001453EE880(Object_1453EE880* pArg1)
{
    if (pArg1->an30[0] & 0xE)
    {
        do
        {
            long long nLocal1 = 88;
            long long nLocal2 = 92 - nLocal1 + 4;
            memset(&pArg1->n58, 0, nLocal2);
        } while (0);
        if (sub_00000001453F7C70(pArg1) && pArg1->p50 != sub_000000014035DD10())
            sub_00000001403965F0(pArg1->p50);
    }
    sub_000000014162D660(&pArg1->n38);
    memset(pArg1->an30, 0, 4);
    sub_00000001403965F0(sub_00000001453F90D0(pArg1));
}
