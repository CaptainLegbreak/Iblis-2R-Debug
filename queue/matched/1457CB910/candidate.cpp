// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB910;
struct Object_1457CB910_1;
struct Object_1457CB910_2;
struct Object_1457CB910_3;
struct Object_1457CB910_3
{
    char _unk0x00[0x10];
};
struct Object_1457CB910_2
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
};
struct Object_1457CB910_1
{
    void* _unk0x00[2];
};
struct Object_1457CB910
{
    void* _unk0x00[3];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457A6370(void*, void*);   // 0x00000001457A6370

// 0x00000001457CB910
bool sub_00000001457CB910(Object_1457CB910_2* pArg1, int nArg2, Object_1457CB910_3* pArg3)
{
    bool bLocal1 = false;
    Object_1457CB910 tLocal2;
    Object_1457CB910_1 tLocal3;
    void* pLocal4;
    void* pLocal5;
    switch (nArg2)
    {
    case 1:
        pLocal5 = &pArg1->n118;
        *pArg3 = *(Object_1457CB910_3*)sub_00000001457A6370(pLocal5, &tLocal3);
        bLocal1 = true;
        break;
    case 0:
        pLocal4 = &pArg1->n100;
        *pArg3 = *(Object_1457CB910_3*)sub_00000001457A6370(pLocal4, &tLocal2);
        bLocal1 = true;
        break;
    default:
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 526, (char const*)"GetProfilingData - unknown key: %d", nArg2);
    }
    return bLocal1;
}
