// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346FC40;
struct Object_14346FC40_1;
struct Object_14346FC40_1
{
    char _unk0x00[0x8];
    Object_14346FC40* p08;                  // 0x08
};
struct Object_14346FC40
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

void* sub_0000000143469680(void**);   // 0x0000000143469680
char sub_00000001434696D0(void*);   // 0x00000001434696D0
void* sub_0000000143469720(void*, void*, void*);   // 0x0000000143469720

// 0x000000014346FC40
void* sub_000000014346FC40(Object_14346FC40_1* pArg1, int* pArg2, void* pArg3)
{
    Object_14346FC40* pLocal1 = pArg1->p08;
    Object_14346FC40* pLocal2 = pLocal1;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    int nLocal5 = 0;
    if (sub_00000001434696D0(pLocal2))
    {
        pLocal3 = sub_0000000143469720(pLocal2, &pLocal1->nC8, pArg3);
        if (pLocal3)
        {
            pLocal4 = sub_0000000143469680((void**)pLocal3);
            nLocal5 = strlen((const char*)pLocal4);
        }
    }
    if (pArg2)
        *pArg2 = nLocal5;
    return pLocal4;
}
