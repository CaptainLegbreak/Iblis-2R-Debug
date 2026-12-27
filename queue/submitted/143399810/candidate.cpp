// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143399810;
struct Object_143399810_1;
struct Object_143399810_2;
struct Object_143399810_3;
struct Object_1433A07A0;
struct Object_143399810_3
{
    char _unk0x00[0x4D0];
    unsigned char n4D0;                     // 0x4D0
};
struct Object_143399810_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual int Slot9(void*, void*);
};
struct Object_143399810_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual int Slot14(void*, void*);
};
struct Object_143399810
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};
struct Object_1433A07A0
{
    char _unk0x00[0x20];
    Object_143399810_3* p20;                // 0x20
    char _unk0x28[0x8];
    Object_143399810_1* p30;                // 0x30
    char _unk0x38[0x8];
    Object_143399810_2* p40;                // 0x40
    void* p48;                              // 0x48
    Object_143399810* p50;                  // 0x50
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
class pmApiObject
{
public:
// iblis: differs this caller does not show the class behind the pointer
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void sub_0000000143354C60(void*, void*, void*);   // 0x0000000143354C60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014339C8E0(void*, void*);   // 0x000000014339C8E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001433A07A0(Object_1433A07A0*, void*, int);   // 0x00000001433A07A0
extern "C" __declspec(dllimport) void WaitForSingleObjectEx(void*, int, int);

// 0x0000000143399810
void* sub_0000000143399810(Object_1433A07A0* pArg1, Object_14101D360* pArg2)
{
    void* r;
    sub_000000014339C8E0(pArg1, &r);
    if (!sub_000000014101F7F0((unsigned char*)(&r)))
    {
        pArg2->p00 = r;
        return pArg2;
    }
    Object_143399810* pLocal2 = (Object_143399810*)(&pArg1->p50->n01);
    pArg1->p50 = pLocal2;
    Object_143399810* fenceValue = pLocal2;
    int hr = pArg1->p30->Slot14(pArg1->p40, fenceValue);
    if (hr < 0)
    {
        void* pLocal5;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::FinishInternal", *(void**)sub_00000001433A07A0(pArg1, &pLocal5, hr), (void*)"Signal Failed");
        return pArg2;
    }
    hr = pArg1->p40->Slot9(fenceValue, pArg1->p48);
    if (hr < 0)
    {
        void* pLocal6;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::FinishInternal", *(void**)sub_00000001433A07A0(pArg1, &pLocal6, hr), (void*)"SetEventOnCompletion Failed");
        return pArg2;
    }
    WaitForSingleObjectEx(pArg1->p48, -1, 0);
    sub_0000000143354C60(&pArg1->p20->n4D0, pArg1, fenceValue);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
