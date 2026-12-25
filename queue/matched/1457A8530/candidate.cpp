// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A8530;
struct Object_1457A8530
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_00000001457A8C00(void*, void*, void*, void*, void*, void*);   // 0x00000001457A8C00
bool sub_00000001457AB230(void*);   // 0x00000001457AB230
void* sub_00000001457AB790(void*, void*, void*);   // 0x00000001457AB790

// 0x00000001457A8530
bool sub_00000001457A8530(Object_1457A8530* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        void* pLocal1 = sub_000000014033DC20(pArg3);
        void* pLocal2 = sub_000000014033DC20(pArg2);
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 146, (char const*)"MessageEnqueuer::Enqueue: pN='%s' mN='%s'", pLocal2, pLocal1);
    }
    if (!sub_00000001457AB230(pArg1->p18))
    {
        void* pLocal3 = pArg1->p20;
        sub_00000001457AB790(pLocal3, pArg2, pArg3);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            void* pLocal4 = sub_000000014033DC20(pArg3);
            void* pLocal5 = sub_000000014033DC20(pArg2);
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 152, (char const*)"Enqueue rejecting message: %s / %s", pLocal5, pLocal4);
        }
        return false;
    }
    return sub_00000001457A8C00(pArg1, pArg2, pArg3, pArg4, nullptr, pArg5);
}
