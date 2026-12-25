// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143417BE0;
struct Object_14341ABE0;
struct Object_14341ABE0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x3C];
    void* p48;                              // 0x48
};
struct Object_143417BE0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};

void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
void* sub_0000000143419130(void*, void*, void*);   // 0x0000000143419130
char sub_000000014341EAB0(int);   // 0x000000014341EAB0
void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014341ABE0
void* sub_000000014341ABE0(Object_14341ABE0* pArg1, Object_143417BE0* pArg2, char cArg3, int* pArg4)
{
    pArg1 = (Object_14341ABE0*)sub_0000000143419130(pArg1, pArg2, pArg4);
    if (cArg3 && sub_000000014341EAB0(*pArg4))
    {
        int nLocal1 = (int)sub_0000000143417BE0(pArg2);
        void* pLocal2 = sub_000000014533DA20((void*)(long long)(nLocal1 + 1));
        if (!pLocal2)
            *pArg4 = 7;
        else
        {
            sub_000000014533D970(pArg2->p48, (void*)1);
            memcpy(pLocal2, pArg2->p48, nLocal1 + 1);
            pArg1->p48 = pLocal2;
            pArg1->n08 |= 32;
        }
    }
    return pArg1;
}
