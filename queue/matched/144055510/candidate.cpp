// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};
struct Object_144055510;
struct Object_144055510
{
    virtual void Slot0();
    virtual void Slot1();
};

int sub_0000000144076220(void*, void*);   // 0x0000000144076220

// 0x0000000144055510
int sub_0000000144055510(void** pArg1)
{
    void* pLocal1 = *pArg1;
    Object_144055510* dspNode = nullptr;
    int status = sub_0000000144076220(pLocal1, &dspNode);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4DSPSubsystem.cpp"
    D2_ASSERT(status == FMOD_OK && dspNode != nullptr);
    if (status != 0 || !dspNode)
        return status;
    dspNode->Slot1();
    return 0;
}
