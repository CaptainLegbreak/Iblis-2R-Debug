// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143667390(int);   // 0x0000000143667390
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x00000001457C33A0
void sub_00000001457C33A0(void* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        LogWrite((void*)"Telemetry", 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 149, (void*)"Curl multi handle error message: %s", sub_0000000143667390(nArg2));
}
