// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    FMOD_OK = 0,
};
struct Object_144058BE0;
struct Object_144058BE0_1;
struct Object_144058BE0_2;
struct Object_144058BE0_2
{
    void* _unk0x00[2];
};
struct Object_144058BE0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
};
struct Object_144058BE0
{
    void* _unk0x00[2];
};

void sub_0000000144030B10(void*);   // 0x0000000144030B10
void sub_0000000144032070(void*);   // 0x0000000144032070
void sub_000000014403D890(void*, int, void*, int);   // 0x000000014403D890
void sub_00000001440491A0(void*);   // 0x00000001440491A0
bool sub_0000000144057C10(void*, void*);   // 0x0000000144057C10
bool sub_0000000144057D00(void*, void*);   // 0x0000000144057D00
bool sub_0000000144057D50(void*, void*);   // 0x0000000144057D50
void* sub_000000014405A7C0(void*, void*);   // 0x000000014405A7C0
void sub_000000014405D010(void*);   // 0x000000014405D010
void* sub_000000014405D4F0(void*);   // 0x000000014405D4F0
void* sub_000000014405D550(void*);   // 0x000000014405D550
void* sub_000000014405D570(void*);   // 0x000000014405D570
void* sub_0000000144061290(void*, void*);   // 0x0000000144061290
int sub_0000000144075D60(void*, int, float);   // 0x0000000144075D60

// 0x0000000144058BE0
bool sub_0000000144058BE0(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_144058BE0 tLocal1;
    sub_0000000144061290(pArg4, &tLocal1);
    if (sub_0000000144057D50(&tLocal1, nullptr))
    {
        bool bLocal2 = false;
        sub_0000000144030B10(&tLocal1);
        sub_0000000144032070(pArg3);
        sub_00000001440491A0(pArg4);
        return bLocal2;
    }
    Object_144058BE0_1* pLocal3 = (Object_144058BE0_1*)sub_000000014405D570(&tLocal1);
    if (!pLocal3->Slot5())
    {
        void* pLocal4 = sub_000000014405D570(&tLocal1);
        sub_000000014403D890(pLocal4, 2, (void*)"FMOD is not initialized, read SoundEngine.h for how to setup the engine", 79);
        bool bLocal5 = false;
        sub_0000000144030B10(&tLocal1);
        sub_0000000144032070(pArg3);
        sub_00000001440491A0(pArg4);
        return bLocal5;
    }
    Object_144058BE0_2 tLocal6;
    sub_000000014405A7C0(&tLocal6, pArg3);
    if (sub_0000000144057C10(&tLocal6, nullptr) || sub_0000000144057D00(sub_000000014405D4F0(&tLocal6), nullptr))
    {
        void* pLocal7 = sub_000000014405D570(&tLocal1);
        sub_000000014403D890(pLocal7, 2, (void*)"Cannot set property on invalid DSP node. Was it cleaned up?", 37);
        bool bLocal8 = false;
        sub_000000014405D010(&tLocal6);
        sub_0000000144030B10(&tLocal1);
        sub_0000000144032070(pArg3);
        sub_00000001440491A0(pArg4);
        return bLocal8;
    }
    void* pLocal9 = sub_000000014405D550(sub_000000014405D4F0(&tLocal6));
    int operationResult = sub_0000000144075D60(pLocal9, nArg1, (float)nArg2);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4DSPSubsystem.cpp"
    D2_ASSERT(operationResult == FMOD_OK);
    if (operationResult != 0)
    {
        void* pLocal10 = sub_000000014405D570(&tLocal1);
        sub_000000014403D890(pLocal10, 2, (void*)"Cannot set property on DSP node.", operationResult);
        bool bLocal11 = false;
        sub_000000014405D010(&tLocal6);
        sub_0000000144030B10(&tLocal1);
        sub_0000000144032070(pArg3);
        sub_00000001440491A0(pArg4);
        return bLocal11;
    }
    bool bLocal12 = true;
    sub_000000014405D010(&tLocal6);
    sub_0000000144030B10(&tLocal1);
    sub_0000000144032070(pArg3);
    sub_00000001440491A0(pArg4);
    return bLocal12;
}
