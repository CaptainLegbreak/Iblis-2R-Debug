// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580DC90;
struct Object_14580DC90
{
    char _unk0x00[0x188];
    char ac188[1];                          // 0x188
};

void* sub_0000000143666D30(int);   // 0x0000000143666D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x000000014580DC90
void sub_000000014580DC90(Object_14580DC90* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    if (pArg1->ac188[0])
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\handle_wrapper.curl.cpp", 350, (char const*)"Curl error buffer contents: %s", pArg1->ac188);
        pArg1->ac188[0] = 0;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\handle_wrapper.curl.cpp", 355, (char const*)"Curl easy handle error message: %s", sub_0000000143666D30(nArg2));
}
