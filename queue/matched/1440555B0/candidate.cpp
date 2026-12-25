// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};
struct Object_1440555B0;
struct Object_1440555B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, int, int, int);
};

int sub_0000000144076220(void*, void*);   // 0x0000000144076220

// 0x00000001440555B0
int sub_00000001440555B0(void** pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    void* pLocal1 = *pArg1;
    Object_1440555B0* dspNode = nullptr;
    int status = sub_0000000144076220(pLocal1, &dspNode);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4DSPSubsystem.cpp"
    D2_ASSERT(status == FMOD_OK && dspNode != nullptr);
    if (status != 0 || !dspNode)
        return status;
    dspNode->Slot2(pArg2, pArg3, nArg4, nArg5, nArg6);
    return 0;
}
