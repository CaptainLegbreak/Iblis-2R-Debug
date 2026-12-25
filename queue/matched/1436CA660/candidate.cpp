// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436CA660;
struct Object_1436CA660_1;
struct Object_1436CA660_2;
struct Object_1436CA660_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1436CA660_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1436CA660
{
    char _unk0x00[0xD10];
    Object_1436CA660_1* pD10;               // 0xD10
};

int sub_00000001436A5D40(void*);   // 0x00000001436A5D40
void sub_00000001436CA3C0(void*, void*, unsigned char, void*);   // 0x00000001436CA3C0
int sub_00000001436CA4D0(void*, void*, void*);   // 0x00000001436CA4D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001436CA660
int sub_00000001436CA660(Object_1436CA660* pArg1, unsigned char nArg2, void* pArg3, Object_1436CA660_2* pArg4)
{
    int nLocal1 = sub_00000001436A5D40(pArg1);
    if (nLocal1 != 0)
        return nLocal1;
    sub_00000001436CA3C0(pArg1, pArg1->pD10, nArg2, pArg4);
    memcpy(&pArg1->pD10->n24, pArg3, (unsigned long long)pArg4);
    return sub_00000001436CA4D0(pArg1, &pArg4->n24, nullptr);
}
