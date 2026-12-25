// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1408F8AE0;
struct Object_1408F8AE0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3F];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x3F];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x103];
    void* p188;                             // 0x188
    void* p190;                             // 0x190
    void* p198;                             // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                             // 0x1A8
    void* p1B0;                             // 0x1B0
    unsigned char n1B8;                     // 0x1B8
};

// 0x00000001408F8AE0
void sub_00000001408F8AE0(Object_1408F8AE0* pArg1)
{
    if (pArg1)
    {
        pArg1->n00 = 1;
        memset(&pArg1->n04, 0, 64);
        memset(&pArg1->n84, 0, 256);
        memset(&pArg1->n44, 0, 64);
        pArg1->p188 = nullptr;
        pArg1->p190 = nullptr;
        pArg1->p198 = nullptr;
        pArg1->p1A8 = nullptr;
        pArg1->p1B0 = nullptr;
        pArg1->n1B8 = 0;
    }
}
