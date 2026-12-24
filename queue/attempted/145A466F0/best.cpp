extern "C" int __cdecl atexit(void(__cdecl* pfnFunction)(void));

void sub_000000014154D350();

struct Instance_1414A7E10
{
    // The object's data is set up statically; constructing it only registers its exit-time destructor.
    Instance_1414A7E10();   // 0x0000000143A41240
    void* pData;
};

// Returns the singleton instance.
// 0x0000000145A466F0
Instance_1414A7E10* sub_0000000145A466F0()
{
    static Instance_1414A7E10 s_instance;
    return &s_instance;
}
