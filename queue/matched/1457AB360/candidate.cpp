// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB360;
struct Object_1457ABB30;
struct Object_1457ABBE0;
struct Object_1457AB360
{
    char _unk0x00[0x8];
    Object_1457ABBE0* p08;                  // 0x08
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001457ABB30(Object_1457ABB30*, void*);   // 0x00000001457ABB30
bool sub_00000001457ABBE0(Object_1457ABBE0*);   // 0x00000001457ABBE0

// 0x00000001457AB360
void sub_00000001457AB360(Object_1457AB360* pArg1, void* pArg2)
{
    if (!sub_00000001457ABBE0(pArg1->p08))
    {
        Object_1457ABBE0* pLocal1 = pArg1->p08;
        sub_00000001457ABB30((Object_1457ABB30*)pLocal1, pArg2);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\service_state_manager.cpp", 69, (char const*)"ServiceStateManager::StartFailedState : %lld ms", pArg2);
    }
}
