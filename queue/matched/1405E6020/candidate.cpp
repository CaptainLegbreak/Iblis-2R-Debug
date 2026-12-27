// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct TargetingController
{
    int GetUnitTargetType(void*, void*);   // 0x00000001405E9E40
};

float sub_00000001405E9990(void*, void*, void*, int, int);   // 0x00000001405E9990
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001405E6020
float sub_00000001405E6020(TargetingController* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000140391BE0((UNIT*)pArg3, (D2ScreenPosStrc*)(&pLocal1));
    int nLocal2 = pArg1->GetUnitTargetType(pArg2, pArg3);
    return sub_00000001405E9990(pArg1, pArg2, &pLocal1, nLocal2, nArg4);
}
