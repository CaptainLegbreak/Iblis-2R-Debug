// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x0000000145799250
void sub_0000000145799250(void* pArg1)
{
    if (!sub_00000001403975D0(pArg1) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
    {
        LogWrite("Telemetry", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\standard_platform.win32.cpp", 37, (char const*)c_str(pArg1));
    }
}
