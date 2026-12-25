// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1441DD9D0;
struct Object_1441DD9D0
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
    unsigned long long n60;                 // 0x60
};

void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
void* sub_00000001441DDB50(void*);   // 0x00000001441DDB50
void* sub_00000001441DF060(void*, void*, unsigned int);   // 0x00000001441DF060
void sub_00000001441DF1F0(void*, void*, int, int, int);   // 0x00000001441DF1F0

// 0x00000001441DD9D0
int sub_00000001441DD9D0(Object_1441DD9D0* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)nArg3 * (unsigned long long)(unsigned int)nArg4 * (unsigned long long)(unsigned int)nArg5;
    if ((unsigned long long)(unsigned int)nArg3 > (unsigned long long)-1 / (unsigned long long)(unsigned int)nArg5)
        return 0;
    if ((unsigned long long)(unsigned int)nArg3 * (unsigned long long)(unsigned int)nArg5 > (unsigned long long)-1 / (unsigned long long)(unsigned int)nArg4)
        return 0;
    if (pArg1->n60 < nLocal1)
    {
        void* pLocal2 = sub_0000000143AB1470(pArg1->p58, nLocal1);
        if (!pLocal2)
        {
            free(pArg1->p58);
            void* pLocal3 = sub_00000001441DDB50((void*)nLocal1);
            pArg1->p58 = pLocal3;
            if (!pLocal3)
                return 0;
        }
        else
            pArg1->p58 = pLocal2;
        pArg1->n60 = nLocal1;
    }
    sub_00000001441DF1F0(pArg1->p58, pArg2, nArg3, nArg4, nArg5);
    sub_00000001441DF060(pArg1, pArg1->p58, (unsigned int)nLocal1);
    return 1;
}
