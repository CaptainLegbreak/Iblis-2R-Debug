// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AB400;
struct Object_1457ABBE0;
struct Object_1457AB400
{
    char _unk0x00[0x8];
    Object_1457ABBE0* p08;                  // 0x08
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457AB680(void*);   // 0x00000001457AB680
void sub_00000001457ABB70(void*, void*);   // 0x00000001457ABB70
bool sub_00000001457ABBE0(Object_1457ABBE0*);   // 0x00000001457ABBE0
void* sub_00000001457ABC20(void*, int);   // 0x00000001457ABC20

// 0x00000001457AB400
void sub_00000001457AB400(Object_1457AB400* pArg1, void* pArg2)
{
    if (sub_00000001457ABBE0(pArg1->p08))
    {
        Object_1457ABBE0* pLocal1 = pArg1->p08;
        sub_00000001457ABB70(pLocal1, pArg2);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            Object_1457ABBE0* pLocal2 = pArg1->p08;
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\service_state_manager.cpp", 79, (char const*)"end_failed_state : %lld ms", sub_00000001457AB680(sub_00000001457ABC20(pLocal2, 0)));
        }
    }
}
