// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x000000014579D830
bool sub_000000014579D830(void* pArg1, int nArg2)
{
    bool bLocal1 = false;
    if (nArg2 >= 200 && nArg2 <= 299)
    {
    }
    else if (nArg2 >= 400 && nArg2 <= 499)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\retry_policy.cpp", 65, (char const*)"ShouldRetryFromStatusCode: Client Error, HTTP STATUS = %d", nArg2);
    }
    else if (nArg2 >= 500 && nArg2 <= 599)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\retry_policy.cpp", 69, (char const*)"ShouldRetryFromStatusCode: Server Error, HTTP STATUS = %d", nArg2);
        bLocal1 = true;
    }
    else if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\retry_policy.cpp", 76, (char const*)"ShouldRetryFromStatusCode: Unexpected wo/retry, HTTP STATUS = %d", nArg2);
    if (nArg2 == 404)
        bLocal1 = true;
    return bLocal1;
}
