// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B6EE0;
struct Object_1441B6EE0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x134];
    int n160;                               // 0x160
};

void* sub_0000000144153430(void*, int);   // 0x0000000144153430
int sub_00000001441B6FF0(void*, void*);   // 0x00000001441B6FF0

// 0x00000001441B6EE0
int sub_00000001441B6EE0(void* pArg1, Object_1441B6EE0* pArg2, int nArg3)
{
    if (pArg2)
    {
        memset(pArg2, 0, 376);
        pArg2->n08 = 0x1200;
        pArg2->n28 = 64;
        pArg2->p00 = sub_0000000144153430(pArg1, pArg2->n08);
        pArg2->p18 = sub_0000000144153430(pArg1, (int)((long long)pArg2->n28 << 2));
        pArg2->p20 = sub_0000000144153430(pArg1, (int)((long long)pArg2->n28 << 3));
        if (!pArg2->p00 || !pArg2->p18 || !pArg2->p20)
        {
            sub_00000001441B6FF0(pArg1, pArg2);
            return -1;
        }
        pArg2->n160 = nArg3;
        return 0;
    }
    return -1;
}
