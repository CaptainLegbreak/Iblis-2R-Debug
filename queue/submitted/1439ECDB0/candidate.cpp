// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439ECDB0;
struct Object_1439ECDB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3FFF];
    unsigned int n4000;                     // 0x4000
    unsigned short n4004;                   // 0x4004
    unsigned short n4006;                   // 0x4006
    void* p4008;                            // 0x4008
    void* p4010;                            // 0x4010
    int n4018;                              // 0x4018
};

// 0x00000001439ECDB0
void sub_00000001439ECDB0(Object_1439ECDB0* pArg1, int nArg2, int nArg3)
{
    if (pArg1->n4004)
    {
        memset(pArg1, 0, 0x4020);
        return;
    }
    if (pArg1->n4006 && (pArg1->n4006 != nArg3 || nArg3 == 3 && pArg1->n4000 + nArg2 >= 0xFFFF || nArg3 == 2 && pArg1->n4000 > 0x40000000 || nArg3 == 1 || nArg2 >= 0x1000))
    {
        memset(&pArg1->n00, 0, 0x4000);
        pArg1->n4000 = 0;
        pArg1->n4006 = 0;
    }
    if (pArg1->n4000 != 0 && nArg3 == 2)
        pArg1->n4000 += 0x10000;
    pArg1->p4010 = nullptr;
    pArg1->p4008 = nullptr;
    pArg1->n4018 = 0;
}
