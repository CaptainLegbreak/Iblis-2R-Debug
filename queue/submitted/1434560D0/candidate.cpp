// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434560D0;
struct Object_1434560D0_1;
struct Object_1434560D0_1
{
    char _unk0x00[0x8];
    Object_1434560D0* p08;                  // 0x08
};
struct Object_1434560D0
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};

extern char g_00000001481E4A58[];   // 0x00000001481E4A58
char sub_00000001434536C0(int);   // 0x00000001434536C0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434560D0
void* sub_00000001434560D0(void* pArg1, int nArg2, int* pArg3)
{
    Object_1434560D0* pLocal1 = nullptr;
    Object_1434560D0_1* pLocal2 = nullptr;
    if (sub_00000001434536C0(*pArg3))
        return nullptr;
    pLocal2 = (Object_1434560D0_1*)sub_000000014533DA20((void*)56);
    if (!pLocal2)
    {
        *pArg3 = 7;
        return nullptr;
    }
    sub_000000014533D970(g_00000001481E4A58, (void*)1);
    memcpy(pLocal2, (const void*)g_00000001481E4A58, 56);
    pLocal1 = (Object_1434560D0*)sub_000000014533DA20((void*)16);
    if (!pLocal1)
    {
        *pArg3 = 7;
        sub_000000014533DB30(pLocal2);
        return nullptr;
    }
    pLocal1->p00 = (unsigned char*)sub_000000014533DA20((void*)(long long)(nArg2 + 1));
    sub_000000014533D970(pArg1, (void*)1);
    memcpy(pLocal1->p00, pArg1, nArg2);
    pLocal1->p00[nArg2] = 0;
    pLocal1->p08 = pLocal1->p00;
    pLocal2->p08 = pLocal1;
    return pLocal2;
}
