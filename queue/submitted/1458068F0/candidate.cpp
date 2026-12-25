// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1458068F0;
struct Object_1458068F0_1;
struct Object_1458068F0_1
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_1458068F0
{
    void* _unk0x00[7];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145802760(void*);   // 0x0000000145802760
bool sub_0000000145806BB0(void*, void*);   // 0x0000000145806BB0
void sub_0000000145812DC0(void*, void*, int);   // 0x0000000145812DC0

// 0x00000001458068F0
bool sub_00000001458068F0(Object_1458068F0_1* pArg1, void* pArg2)
{
    Object_1458068F0 tLocal1;
    sub_0000000145812DC0(&tLocal1, pArg2, pArg1->n58);
    Object_1458068F0* pLocal2 = &tLocal1;
    void* pLocal3 = (char*)pArg1 - 8;
    if (sub_0000000145806BB0(pLocal3, pLocal2))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 145, (char const*)"The flow control rules were successfully set to: %s", sub_000000014033DC20(pArg2));
        bool bLocal4 = true;
        sub_0000000145802760(&tLocal1);
        return bLocal4;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 148, (char const*)"Failed to parse the flow control rules: %s", sub_000000014033DC20(pArg2));
    bool bLocal5 = false;
    sub_0000000145802760(&tLocal1);
    return bLocal5;
}
