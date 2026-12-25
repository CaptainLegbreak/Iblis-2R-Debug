// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall QueryPerformanceCounter(void*);

long long sub_00000001437015A0();   // 0x00000001437015A0

// 0x0000000143701690
unsigned long long sub_0000000143701690()
{
    static double s_t14B085EA8 = 1000000000.0 / (double)(unsigned long long)sub_00000001437015A0();
    void* pLocal1;
    QueryPerformanceCounter(&pLocal1);
    return (unsigned long long)((double)(unsigned long long)pLocal1 * s_t14B085EA8);
}
