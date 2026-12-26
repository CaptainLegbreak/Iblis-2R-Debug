// Written from the disassembly by a translator (chat 2d-k7m3).
#include <string.h>
void* sub_00000001441CE2A0(void* pArg1);   // 0x00000001441CE2A0
int sub_0000000145372140(void* pArg1, void* pArg2);   // 0x0000000145372140
extern "C" void free(void*);

// 0x00000001441CDD40
int sub_00000001441CDD40(void* pArg1, void* pArg2)
{
    struct Data { long long nA; long long nB; };
    Data tLocal;
    if (true)
    {
        memcpy(&tLocal, pArg2, 16);
    }
    else
    {
        tLocal.nA = ((Data*)pArg2)->nA;
        tLocal.nB = ((Data*)pArg2)->nB;
    }
    void* pLocal2 = sub_00000001441CE2A0(pArg1);
    if (!pLocal2)
    {
        return -1;
    }
    int nLocal1 = sub_0000000145372140(pLocal2, &tLocal);
    free(pLocal2);
    return nLocal1;
}
