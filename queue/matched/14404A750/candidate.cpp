// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};
struct Object_14404A750;
struct Object_14404A750
{
    void* _unk0x00[2];
};

void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
bool sub_00000001415610A0(void*);   // 0x00000001415610A0
void sub_0000000144045AA0(void*);   // 0x0000000144045AA0
void* sub_000000014404EDB0(void*, void*);   // 0x000000014404EDB0
int sub_00000001440702C0(void*);   // 0x00000001440702C0

// 0x000000014404A750
void sub_000000014404A750(void* pArg1, void* pArg2)
{
    int operationSuccess = 0;
    void* pLocal1 = pArg1;
    Object_14404A750 tLocal2;
    sub_000000014404EDB0(pLocal1, &tLocal2);
    if (sub_00000001415610A0(&tLocal2))
        operationSuccess = sub_00000001440702C0(pArg2);
    if (0)
        sub_0000000144045AA0(&operationSuccess);
#line 1939 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
    D2_ASSERT(operationSuccess == FMOD_OK);
    sub_0000000141560CB0(&tLocal2);
}
