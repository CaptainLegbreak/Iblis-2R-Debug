// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall QueryPerformanceFrequency(void*);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
extern "C" __declspec(dllimport) void* __stdcall CreateThread(int, int, void*, void*, int, void*);
struct Object_14336ED30_1;
struct Object_14336F070;
struct Object_14339E460;
struct Object_14339F9D0;
struct Object_14339FAF0;
struct Object_14339FAF0_1;
struct Object_14339FAF0
{
    unsigned long long n00;                 // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x58];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x37];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
    char _unk0xE4[0x4];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x84];
    float f174;                             // 0x174
    void* p178;                             // 0x178
    float f180;                             // 0x180
    char _unk0x184[0x4];
    void* p188;                             // 0x188
    char _unk0x190[0x4];
    int n194;                               // 0x194
};
struct Object_14339FAF0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Interface_14339FAF0
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481A7CB8[];   // 0x00000001481A7CB8
int sub_00000001415A5A80(int);   // 0x00000001415A5A80
void* sub_000000014336DA70(void*);   // 0x000000014336DA70
void* sub_000000014336ED30(Object_14336ED30_1*, long long);   // 0x000000014336ED30
int sub_000000014336F070(Object_14336F070*, void*);   // 0x000000014336F070
void sub_0000000143387D90(void*);   // 0x0000000143387D90
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014339E460(Object_14339E460*);   // 0x000000014339E460
int sub_000000014339F9D0(Object_14339F9D0*, void*);   // 0x000000014339F9D0

// 0x000000014339FAF0
int sub_000000014339FAF0(Object_14339FAF0* pArg1, void* ParentAllocator, void* ParentDevice, int DeviceNodeIndex, void* ParentAdapter, int MaxLatency)
{
    pArg1->pC0 = ParentAllocator;
    pArg1->pC8 = ParentDevice;
    pArg1->nE0 = DeviceNodeIndex;
    pArg1->pE8 = ParentAdapter;
    pArg1->n194 = MaxLatency;
    if (sub_000000014336F070((Object_14336F070*)pArg1->pC8, &pArg1->pD0) < 0)
    {
        sub_000000014339E460((Object_14339E460*)(&pArg1->n78));
    }
    ((Interface_14339FAF0*)pArg1->pC8)->vf0(g_00000001481A7CB8, sub_000000014336DA70(&pArg1->pD8));
    if (pArg1->pD8 && !pArg1->pD0)
    {
        return -0x7FFFBFFE;
    }
    pArg1->n00 = (unsigned long long)(unsigned int)(MaxLatency + 1);
    pArg1->p08 = sub_000000014336ED30((Object_14336ED30_1*)pArg1->pC0, (long long)pArg1->n00);
    if (!pArg1->p08)
    {
        return -0x7FF8FFF2;
    }
    int i = 0;
    for (; (unsigned long long)(long long)i < pArg1->n00; ++i)
    {
        ((Object_14339FAF0_1*)pArg1->p08)[i].p18 = pArg1->pC0;
    }
    void* Frequency;
    QueryPerformanceFrequency(&Frequency);
    pArg1->p178 = (void*)(unsigned long long)((float)(long long)Frequency * pArg1->f174);
    pArg1->p188 = (void*)(unsigned long long)((float)(long long)Frequency * pArg1->f180);
    int hr = 0;
    hr = sub_000000014339F9D0((Object_14339F9D0*)(&pArg1->n78), pArg1->pC8);
    if (hr >= 0)
    {
        pArg1->pB0 = CreateEventA(0, 0, 0, 0);
        if (pArg1->pB0 == (void*)-1)
        {
            hr = sub_00000001415A5A80(GetLastError());
        }
    }
    if (hr >= 0)
    {
        pArg1->pB8 = CreateEventA(0, 0, 0, 0);
        if (pArg1->pB8 == (void*)-1)
        {
            hr = sub_00000001415A5A80(GetLastError());
        }
    }
    if (hr >= 0)
    {
        pArg1->p10 = CreateEventA(0, 1, 0, 0);
        if (pArg1->p10 == (void*)-1)
        {
            hr = sub_00000001415A5A80(GetLastError());
        }
    }
    if (hr >= 0 && !pArg1->pD0 && !pArg1->pD8)
    {
        pArg1->p18 = CreateThread(0, 0, (void*)sub_0000000143387D90, pArg1, 0, 0);
        if (pArg1->p18 == (void*)-1)
        {
            hr = sub_00000001415A5A80(GetLastError());
        }
    }
    return hr;
}
