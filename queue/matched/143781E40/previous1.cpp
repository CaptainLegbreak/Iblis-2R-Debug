// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) void* __stdcall OpenThread(int, int, int);
extern "C" __declspec(dllimport) void __stdcall SuspendThread(void*);
extern "C" __declspec(dllimport) int __stdcall GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void __stdcall ResumeThread(void*);
extern "C" __declspec(dllimport) void __stdcall CloseHandle(void*);
struct Object_143782040;
struct sub_000000014378F9C0_Thread;
struct Object_143781E40;
struct Object_143781E40_1;
struct Object_143781E40_2;
struct Object_143781E40_3;
struct Object_143781E40_4;
struct Object_143781E40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    Object_143781E40_4* p30;            // 0x30
    void* _unk0x38[4];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[4];
};
struct Object_143781E40_1
{
    long long _unk0x00[5];
};
struct Object_143781E40_2
{
    void* _unk0x00[6];
};
struct Object_143781E40_3
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x64];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    char _unk0xA8[0x50];
    void* pF8;                          // 0xF8
    char _unk0x100[0x3D0];
};
struct Object_143781E40_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149AEE7A0[];   // 0x0000000149AEE7A0
// iblis: differs only its bytes are used here
void* sub_0000000143730870(void*);   // 0x0000000143730870
void* sub_0000000143782040(Object_143782040*);   // 0x0000000143782040
unsigned long long sub_000000014378F9C0(sub_000000014378F9C0_Thread const*);   // 0x000000014378F9C0
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0

// 0x0000000143781E40
void* sub_0000000143781E40(void* pArg1, void* pArg2)
{
    Object_143781E40 tLocal1;
    sub_0000000143730870(&tLocal1);
    unsigned int nLocal2 = (unsigned int)sub_000000014378F9C0((sub_000000014378F9C0_Thread const*)pArg2);
    if ((unsigned long long)nLocal2 == sub_000000014378F9F0())
    {
        Object_143781E40_2 tLocal3;
        *(Object_143781E40_1*)(&tLocal1.n58) = *(Object_143781E40_1*)sub_0000000143782040((Object_143782040*)(&tLocal3));
        *(Object_143781E40_1*)pArg1 = *(Object_143781E40_1*)(&tLocal1.n58);
        return pArg1;
    }
    void* pLocal4 = OpenThread(72, 0, nLocal2);
    if (!pLocal4)
    {
        *(Object_143781E40_1*)pArg1 = *(Object_143781E40_1*)(&tLocal1);
        return pArg1;
    }
    SuspendThread(pLocal4);
    Object_143781E40_3 tLocal5;
    tLocal5.n30 = 0x100003;
    if (GetThreadContext(pLocal4, &tLocal5))
    {
        tLocal1.p30 = 0;
        tLocal1.p00 = tLocal5.pF8;
        tLocal1.p10 = tLocal5.p98;
        tLocal1.p08 = tLocal5.pA0;
        tLocal1.p18 = (void*)0xFFFFFFFFFFFFFFF0ULL;
        tLocal1.p20 = 0;
        ((void (*)(void*, int, void*, int, void*))((void*)(*(long long*)g_0000000149AEE7A0)))(pLocal4, 0, &tLocal1.n28, 48, 0);
        if (tLocal1.p30)
        {
            tLocal1.p18 = tLocal1.p30->p08;
        }
    }
    ResumeThread(pLocal4);
    CloseHandle(pLocal4);
    *(Object_143781E40_1*)pArg1 = *(Object_143781E40_1*)(&tLocal1);
    return pArg1;
}
