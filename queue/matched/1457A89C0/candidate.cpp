// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457A7DB0;
struct Object_1457A89C0;
struct Object_1457A89C0_1;
struct Object_1457A89C0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1457A89C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_1457A7DB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A980(void*);   // 0x000000014033A980
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001456917D0(void*, void*);   // 0x00000001456917D0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457A7DB0(void*, Object_1457A7DB0*);   // 0x00000001457A7DB0
bool sub_00000001457A8C00(void*, void*, void*, void*, void*, void*);   // 0x00000001457A8C00
void* sub_00000001457AB790(void*, void*, void*);   // 0x00000001457AB790

// 0x00000001457A89C0
bool sub_00000001457A89C0(Object_1457A89C0_1* pArg1, Object_1457A7DB0* pArg2, void* pArg3, void* pArg4)
{
    Object_1457A89C0 tLocal1;
    sub_00000001457A7DB0(&tLocal1, pArg2);
    Object_1457A89C0* pLocal2 = &tLocal1;
    if (!pArg2->Slot4())
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 176, (char const*)"Unable to Enqueue message, because the message is not initialized");
        void* pLocal3 = pArg1->p20;
        sub_00000001457AB790(pLocal3, &pLocal2->n00, &pLocal2->n28);
        bool bLocal4 = false;
        sub_000000014033A980(&tLocal1);
        return bLocal4;
    }
    Buffer tLocal5;
    InlineString16(&tLocal5);
    if (!sub_00000001456917D0(pArg2, &tLocal5))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 184, (char const*)"Unable to serialize message");
        void* pLocal6 = pArg1->p20;
        sub_00000001457AB790(pLocal6, &pLocal2->n00, &pLocal2->n28);
        bool bLocal7 = false;
        FreeBuffer(tLocal5);
        sub_000000014033A980(&tLocal1);
        return bLocal7;
    }
    Object_1457A89C0* pLocal8 = pLocal2;
    void* pLocal9 = &pLocal2->n28;
    bool bLocal10 = sub_00000001457A8C00(pArg1, pLocal8, pLocal9, &tLocal5, pArg3, pArg4);
    FreeBuffer(tLocal5);
    sub_000000014033A980(&tLocal1);
    return bLocal10;
}
