// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143146290;
struct Object_143146290_1;
struct Object_143146290_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143146290
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143146290
void sub_0000000143146290(void* pArg1, Object_143146290_1* pArg2, int nArg3, int nArg4)
{
    Object_143146290 tLocal1;
    tLocal1.n00 = 10;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    memcpy(pArg2->p08, (const void*)(&tLocal1), 16);
}
