// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444CA920;
struct Object_1444CA920_1;
struct Object_1444CA920_2;
struct Object_1444CA920_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1444CA920_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84D00];
    Object_1444CA920_2* pB23D0;             // 0xB23D0
};
struct Object_1444CA920
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
};

// 0x00000001444CA920
void sub_00000001444CA920(Object_1444CA920_1* pArg1)
{
    Object_1444CA920* pLocal1 = (Object_1444CA920*)(&pArg1->n28E10);
    Object_1444CA920_2* pLocal2 = pArg1->pB23D0;
    memset(pLocal2->p20, 0, pLocal1->n35C * pLocal1->n364);
    memset(pLocal2->p28, 255, pLocal1->n35C * pLocal1->n364);
    pLocal2->n08 = 0;
    pArg1->n2D6C8 = 1;
    pArg1->n2D6CC = 1;
}
