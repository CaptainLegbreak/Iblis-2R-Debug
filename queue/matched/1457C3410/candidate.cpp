// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143667390(int);   // 0x0000000143667390
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x00000001457C3410
void sub_00000001457C3410(void* pArg1, int nArg2, void* pArg3)
{
    if (!nArg2)
    {
        return;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
    {
        void* pLocal1 = sub_0000000143667390(nArg2);
        void* pLocal2 = sub_000000014033DC20(pArg3);
        LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 162, "%s: Curl multi handle error message: %s", pLocal2, pLocal1);
    }
}
