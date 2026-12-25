// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580D430;
struct Object_14580D430
{
    char _unk0x00[0x291];
    unsigned char n291;                     // 0x291
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x000000014580D430
int sub_000000014580D430(Object_14580D430* pArg1, double dArg2, double dArg3, double dArg4)
{
    Object_14580D430* pLocal1 = pArg1;
    if (pLocal1->n291 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\handle_wrapper.curl.cpp", 184, (char const*)"Abort Socket!");
    return pLocal1->n291 ? 1 : 0;
}
