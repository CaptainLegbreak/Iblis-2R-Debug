// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431799A0;
struct Object_1431799A0_1;
struct Object_1431799A0_2;
struct Object_1431799A0_2
{
    void** p00;                             // 0x00
    int* p08;                               // 0x08
    unsigned char* p10;                     // 0x10
};
struct Object_1431799A0_1
{
    char _unk0x00[0x8];
    Object_1431799A0* p08;                  // 0x08
};
struct Object_1431799A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2FFF];
    unsigned char n3000;                    // 0x3000
};

void* sub_0000000142F67670(void*, int, void*, void*, int);   // 0x0000000142F67670

// 0x00000001431799A0
void* sub_00000001431799A0(Object_1431799A0_2* pArg1, Object_1431799A0_1* pArg2, int nArg3, int nArg4)
{
    Object_1431799A0* pLocal1 = pArg2->p08;
    if (*pArg1->p10)
    {
        void* pLocal2 = *pArg1->p00;
        return sub_0000000142F67670(pLocal2, *pArg1->p08, &pLocal1->n00, &pLocal1->n3000, 256);
    }
    return memset(pLocal1, 0, 0x6000);
}
