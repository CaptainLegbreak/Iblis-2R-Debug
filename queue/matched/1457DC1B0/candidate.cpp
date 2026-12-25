// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DC1B0;
struct Object_1457DC1B0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned long long n10;                 // 0x10
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x00000001457DC1B0
void sub_00000001457DC1B0(Object_1457DC1B0* pArg1)
{
    if (pArg1->n00 <= 0)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 38, (char const*)"minSendRate <= 0; assuming METRIC_DEFAULT_SEND_RATE = %d", 60);
        pArg1->n00 = 60;
    }
    if (pArg1->n00 % 15)
    {
        pArg1->n00 -= pArg1->n00 % 15;
        if (pArg1->n00 < 15)
            pArg1->n00 = 15;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 48, (char const*)"minSendRate not multiple of METRIC_GRANULARITY_SEND_RATE; assuming %zu", pArg1->n00);
    }
    if (pArg1->n00 < 15)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 53, (char const*)"minSendRate < METRIC_MINIMUM_SEND_RATE; assuming METRIC_MINIMUM_SEND_RATE = %d", 15);
        pArg1->n00 = 15;
    }
    if (pArg1->n04 <= 0)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 58, (char const*)"StandardPlatform.DeviceId() returned an empty string!");
        pArg1->n04 = 100;
    }
    if (pArg1->n04 < 10)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 64, (char const*)"maxBatchSize < METRIC_MINIMUM_SEND_SIZE; assuming METRIC_MINIMUM_SEND_SIZE = %d", 10);
        pArg1->n04 = 10;
    }
    if (pArg1->n08 && pArg1->n10 < (unsigned long long)(pArg1->n00 << 1))
    {
        pArg1->n10 = pArg1->n00 << 1;
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\metrics\\metrics_options.cpp", 73, (char const*)"maxIdleTimeBeforeStale < 2*minSendRate; assuming 2*minSendRate = %zu", pArg1->n10);
    }
}
