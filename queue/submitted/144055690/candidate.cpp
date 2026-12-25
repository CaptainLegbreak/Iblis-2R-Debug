// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};

void sub_0000000144045AA0(void*);   // 0x0000000144045AA0
int sub_0000000144075760(void*);   // 0x0000000144075760
int sub_0000000144075940(void*);   // 0x0000000144075940

// 0x0000000144055690
void sub_0000000144055690(void* pArg1)
{
    if (!pArg1)
        return;
    int operationsuccess = sub_0000000144075940(pArg1);
    if (0)
        sub_0000000144045AA0(&operationsuccess);
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4DSPSubsystem.cpp"
    D2_ASSERT(operationsuccess == FMOD_OK);
    operationsuccess = sub_0000000144075760(pArg1);
    if (0)
        sub_0000000144045AA0(&operationsuccess);
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4DSPSubsystem.cpp"
    D2_ASSERT(operationsuccess == FMOD_OK);
}
