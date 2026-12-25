// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD7A20;
struct Object_143DD7A20
{
    virtual void Slot0();
    virtual void Slot1(void*);
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143DD7A20
int sub_0000000143DD7A20(Object_143DD7A20* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        pArg1->Slot1(pLocal1);
    }
    else
        LogWrite((char const*)"\"NetworkStateObject\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 60, (char const*)"NULL State Artifact passed into ResolveDependencies");
    if (pArg1->n08 == 2)
    {
        void* pLocal2 = (void*)TIME_GetNanoseconds();
        pArg1->p18 = pLocal2;
        pArg1->n28 = 0;
    }
    return pArg1->n08;
}
