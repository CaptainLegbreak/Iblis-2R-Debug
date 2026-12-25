// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB7E0;
struct Object_1457CB7E0_1;
struct Object_1457CB7E0_2;
struct Object_1457CB7E0_2
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
};
struct Object_1457CB7E0_1
{
    void* _unk0x00[2];
};
struct Object_1457CB7E0
{
    void* _unk0x00[3];
};

void* sub_00000001403E73E0(void*);   // 0x00000001403E73E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_0000000145787EA0(void*, void*);   // 0x0000000145787EA0
void* sub_00000001457A6370(void*, void*);   // 0x00000001457A6370

// 0x00000001457CB7E0
void* sub_00000001457CB7E0(Object_1457CB7E0_2* pArg1, void* pArg2, int nArg3)
{
    Object_1457CB7E0 tLocal1;
    Object_1457CB7E0_1 tLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    switch (nArg3)
    {
    case 1:
        pLocal6 = &pArg1->n118;
        pLocal5 = sub_00000001457A6370(pLocal6, &tLocal2);
        sub_0000000145787EA0(pLocal5, pArg2);
        return pArg2;
    case 0:
        pLocal4 = &pArg1->n100;
        pLocal3 = sub_00000001457A6370(pLocal4, &tLocal1);
        sub_0000000145787EA0(pLocal3, pArg2);
        return pArg2;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 503, (char const*)"GetProfilingTime - unknown key: %d", nArg3);
    sub_00000001403E73E0(pArg2);
    return pArg2;
}
