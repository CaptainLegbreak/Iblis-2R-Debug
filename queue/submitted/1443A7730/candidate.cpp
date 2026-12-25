// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443A7730;
struct Object_1443A7730
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    int n60;                                // 0x60
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001443A7730
int sub_00000001443A7730(Object_1443A7730* pArg1)
{
    if (pArg1)
    {
        if (pArg1->n60 > 0)
            sub_00000001442BA720(pArg1->p58);
        memset(pArg1, 0, 144);
    }
    else
        return -1;
    return 0;
}
