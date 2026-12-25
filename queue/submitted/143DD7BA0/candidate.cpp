// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD7BA0;
struct Object_143DD7BA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
    virtual bool Slot4();
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143DD7770(void*, int, void*, void*);   // 0x0000000143DD7770

// 0x0000000143DD7BA0
int sub_0000000143DD7BA0(Object_143DD7BA0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        pArg1->Slot3(pLocal1);
        void* pLocal2 = (void*)TIME_GetNanoseconds();
        pArg1->p68 = pLocal2;
    }
    else
        LogWrite((char const*)"\"NetworkStateObject\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateObject.cpp", 102, (char const*)"NULL State Artifact passed into Process");
    if (pArg1->n08 == 2)
    {
        void* pLocal3 = (void*)TIME_GetNanoseconds();
        if (pArg1->Slot4())
        {
            void* pLocal4;
            if ((pLocal4 = sub_000000014037A6E0(pLocal3, pArg1->p18), sub_0000000140755210((long long)pLocal4, pArg1->n10)))
                sub_0000000143DD7770(pArg1, 1, (void*)666, nullptr);
        }
        else
            pArg1->p18 = pLocal3;
    }
    return pArg1->n08;
}
