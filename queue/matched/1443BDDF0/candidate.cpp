// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1443BDDF0;
struct Object_1443BDDF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17F];
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
};

// 0x00000001443BDDF0
void* sub_00000001443BDDF0(Object_1443BDDF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->n198 = 0;
    return memcpy(&pArg1->n10, pArg4, 384);
}
