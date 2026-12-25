// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall QueryPerformanceFrequency(void*);
struct Object_1443D8480;
struct Object_1443D8480
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001443D8480
void* sub_00000001443D8480(Object_1443D8480* pArg1)
{
    void* pLocal1 = (void*)((char*)pArg1->p08 - (char*)pArg1->p00);
    void* pLocal2;
    QueryPerformanceFrequency(&pLocal2);
    return (void*)((long long)pLocal1 * 0xF4240 / (long long)pLocal2);
}
