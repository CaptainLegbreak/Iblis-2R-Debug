// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143169240;
struct Object_143169240
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_000000014315BC00(void*);   // 0x000000014315BC00
int sub_000000014316EEA0();   // 0x000000014316EEA0
int sub_000000014316EEB0();   // 0x000000014316EEB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143169240
int sub_0000000143169240(unsigned int nArg1, Object_143169240* batchKey)
{
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_utils.cpp"
    D2_ASSERT(batchKey);
    bool bLocal1 = sub_000000014315BC00(batchKey);
    unsigned int nLocal2 = bLocal1 ? sub_000000014316EEB0() : sub_000000014316EEA0();
    if (nArg1 > nLocal2)
    {
        void* pLocal3 = sub_000000014033DC20(&batchKey->n98);
        void* pLocal4 = pLocal3;
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_utils.cpp", 269, (char const*)"The particle limit for a *%s* mesh particle effect has been exceeded ('%s').\n             Speak to a graphics engineer about increasing the limit.\n\tMesh particles: %d\n\tLimit: %d", bLocal1 ? (void*)"animated" : (void*)"rigid", pLocal4, nArg1, nLocal2);
    }
    return *(int*)sub_0000000140344000(&nArg1, &nLocal2);
}
