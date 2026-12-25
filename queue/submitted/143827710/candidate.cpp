// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall QueryPerformanceFrequency(void*);


// 0x0000000143827710
double sub_0000000143827710(void* pArg1)
{
    void* pLocal1;
    QueryPerformanceFrequency(&pLocal1);
    return 1000000000.0 / (double)(long long)pLocal1;
}
