// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E88510;
struct Object_140E88510
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
};

void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E88510
void* sub_0000000140E88510(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_140E88510 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2;
    tLocal1.n10 = 0;
    tLocal1.n14 = 0;
    tLocal1.n18 = nArg3;
    tLocal1.n1C = nArg5;
    tLocal1.n20 = nArg4;
    tLocal1.n24 = nArg6;
    tLocal1.p28 = pArg7;
    return sub_0000000140BF07A0(&tLocal1);
}
