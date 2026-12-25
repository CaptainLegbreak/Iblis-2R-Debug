// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143621B60;
struct Object_143621B60_1;
struct Object_143621B60_2;
struct Object_143621B60_3;
struct Object_143621B60_3
{
    char _unk0x00[0x10];
};
struct Object_143621B60_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143621B60_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
struct Object_143621B60
{
    Object_143621B60_1* p00;                // 0x00
    Object_143621B60_3* p08;                // 0x08
    unsigned int n10;                       // 0x10
    unsigned int n14;                       // 0x14
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_000000014361DCE0(void*);   // 0x000000014361DCE0

// 0x0000000143621B60
unsigned char sub_0000000143621B60(Object_143621B60* pArg1, Object_143621B60_2* pArg2, Object_143621B60_3* pArg3, int nArg4)
{
    if (0)
        sub_000000014361DCE0(&nArg4);
    Object_143621B60* pLocal1 = pArg1;
    if (pLocal1->n14 < pLocal1->n10)
    {
        Object_143621B60_1* pLocal2 = &pLocal1->p00[(unsigned long long)pLocal1->n14];
        memcpy(&pLocal2->n00, (const void*)(&pArg2->n00), 9);
        sub_00000001403361E0(&pLocal2->n09, (void*)7);
        pLocal1->p08[(unsigned long long)pLocal1->n14] = *pArg3;
    }
    ++pLocal1->n14;
    return 1;
}
