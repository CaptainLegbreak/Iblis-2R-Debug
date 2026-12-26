// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
struct Object_143828DE0;
struct Object_143828DE0_1;
struct Object_143828DE0_2;
struct Object_143828DE0_3;
struct Object_143828DE0_4;
struct Object_143828DE0
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_143828DE0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143828DE0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143828DE0_3
{
    void* p00;                          // 0x00
};
struct Object_143828DE0_4
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x10];
    unsigned short n48;                 // 0x48
    char _unk0x4A[0x6];
    void* p50;                          // 0x50
};

void* sub_0000000143782820();   // 0x0000000143782820
bool sub_0000000143828970(void*, void*, void*, void*, int);   // 0x0000000143828970

// 0x0000000143828DE0
bool sub_0000000143828DE0(void* pArg1, void* pArg2)
{
    if (!GetModuleHandleW((void*)L"ntdll.dll"))
    {
        return false;
    }
    __try
    {
        Object_143828DE0_1* pLocal1 = (Object_143828DE0_1*)((Object_143828DE0*)sub_0000000143782820())->p60;
        Object_143828DE0_2* pLocal2 = (Object_143828DE0_2*)pLocal1->p18;
        Object_143828DE0_3* pLocal3 = (Object_143828DE0_3*)pLocal2->p20;
        for (; (void*)pLocal3 != (void*)&pLocal2->p20; pLocal3 = (Object_143828DE0_3*)pLocal3->p00)
        {
            Object_143828DE0_4* pLocal4 = (Object_143828DE0_4*)((char*)pLocal3 - 16);
            if (!sub_0000000143828970(pArg1, pArg2, pLocal4->p30, pLocal4->p50, pLocal4->n48))
            {
                break;
            }
        }
    }
    __except (1)
    {
    }
    return true;
}
