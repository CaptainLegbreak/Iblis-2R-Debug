// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142A29910;
struct Object_142A29910_1;
struct Object_142A29910_1
{
    char _unk0x00[0x10];
};
struct Object_142A29910
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};

int sub_0000000142A2AA80(int, void*, void*);   // 0x0000000142A2AA80

// 0x0000000142A29910
unsigned char sub_0000000142A29910(Object_142A29910* pArg1, void* pArg2)
{
    void* pLocal1;
    if (sub_0000000142A2AA80(2, pArg2, &pLocal1))
    {
        pArg1->n10 = 1;
        memcpy(&pArg1->n00, (const void*)(&pLocal1), 4);
    }
    else
    {
        Object_142A29910_1 tLocal2;
        if (sub_0000000142A2AA80(23, pArg2, &tLocal2))
        {
            pArg1->n10 = 2;
            memcpy(&pArg1->n00, (const void*)(&tLocal2), 16);
        }
        else
            return 0;
    }
    return 1;
}
