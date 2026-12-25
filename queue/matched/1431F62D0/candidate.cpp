// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_1431F62D0;
struct Object_1431F62D0
{
    char _unk0x00[0x38];
    FILE* p38;                              // 0x38
    unsigned char n40;                      // 0x40
};

char const* sub_00000001431F4470(void*, unsigned int);   // 0x00000001431F4470
void* sub_0000000143776250(void*, void*);   // 0x0000000143776250
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x00000001431F62D0
void* sub_00000001431F62D0(Object_1431F62D0* pArg1, void* pArg2, int nArg3)
{
    if (pArg1->p38)
        return nullptr;
    char* pLocal1 = (char*)sub_00000001431F4470(pArg1, nArg3);
    if (!pLocal1)
        return nullptr;
    pArg1->p38 = (FILE*)sub_0000000143776250(pArg2, pLocal1);
    if (!pArg1->p38)
        return nullptr;
    if (nArg3 & 2 && sub_0000000143AE93C0(pArg1->p38, 0, 2))
    {
        fclose(pArg1->p38);
        pArg1->p38 = nullptr;
    }
    pArg1->n40 = 1;
    return pArg1;
}
