// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A8830;
struct Object_1457A8830_1;
struct Object_1457A8830_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1457A8830
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void* Slot7();
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145786640(void*);   // 0x0000000145786640
bool sub_00000001457A90E0(void*, void*);   // 0x00000001457A90E0
void* sub_00000001457A9B60(void*, unsigned char, void*, void*);   // 0x00000001457A9B60
bool sub_00000001457AA460(void*);   // 0x00000001457AA460
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0

// 0x00000001457A8830
unsigned char sub_00000001457A8830(Object_1457A8830* pArg1, void* pArg2)
{
    if (!sub_00000001457AA460(pArg2))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 5)
            LogWrite((char const*)"Telemetry", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 264, (char const*)"NULL pendingMessage");
        return 0;
    }
    void* pLocal1 = sub_00000001457A9B60(pArg2, ((Object_1457A8830_1*)sub_0000000145786640(&pArg1->n28))->nB8, nullptr, nullptr);
    if (pLocal1 > pArg1->Slot7())
    {
        void* pLocal2 = pArg1->p20;
        void* pLocal3 = sub_00000001457AA500(pArg2);
        sub_00000001457AB8F0(pLocal2, pLocal3);
        return 0;
    }
    return sub_00000001457A90E0(pArg1, pArg2);
}
