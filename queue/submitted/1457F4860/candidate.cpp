// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1457F4860;
struct Object_1457F4860
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};

void* sub_00000001457F4940(void*, void*, void*);   // 0x00000001457F4940

// 0x00000001457F4860
void* sub_00000001457F4860(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_1457F4860 tLocal1;
    memcpy(&tLocal1.an00[0], (const void*)(&nArg2), 4);
    memcpy(&tLocal1.an00[4], (const void*)(&nArg3), 4);
    memcpy(&tLocal1.an00[8], (const void*)(&nArg4), 4);
    memcpy(&tLocal1.an00[12], (const void*)(&pArg5), 4);
    sub_00000001457F4940(pArg1, &tLocal1, (void*)16);
    return pArg1;
}
