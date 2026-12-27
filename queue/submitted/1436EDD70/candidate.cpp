// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CreateTimerQueue();
extern "C" __declspec(dllimport) void __stdcall DeleteTimerQueueTimer(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall CreateTimerQueueTimer(void*, void*, void*, void*, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void*);
extern "C" __declspec(dllimport) void* __stdcall SendMessageW(void*, int, int, unsigned long long);
struct Object_1436EDD70;
struct Object_1436EDD70_1;
struct Object_1436EDD70_2;
struct Object_1436EDD70_3;
struct Object_1436EDD70
{
    unsigned char n00;                  // 0x00
};
struct Object_1436EDD70_1
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
};
struct Object_1436EDD70_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1436EDD70_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern void* g_000000014B085BD8;   // 0x000000014B085BD8
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
void sub_00000001436F3630(void*);   // 0x00000001436F3630
void sub_00000001436F3FD0(void*, unsigned char);   // 0x00000001436F3FD0
void* sub_00000001436FFF80(void*);   // 0x00000001436FFF80

// 0x00000001436EDD70
void sub_00000001436EDD70(void* pArg1, Object_1436EDD70* cursor, unsigned int timeOffsetMS)
{
    void* handle = sub_0000000140340ED0(pArg1);
    Object_1436EDD70_1* windowData = (Object_1436EDD70_1*)sub_00000001436F34F0(pArg1);
    if (!cursor || !sub_00000001436FFF80(&cursor->n00))
    {
        cursor = (Object_1436EDD70*)g_000000014B085BD8;
    }
    if (!windowData->p98)
    {
        windowData->p98 = CreateTimerQueue();
    }
    else
    {
        if (windowData->pA0)
        {
            DeleteTimerQueueTimer(windowData->p98, windowData->pA0, 0);
            windowData->pA0 = 0;
        }
    }
    Object_1436EDD70_2* impl = (Object_1436EDD70_2*)cursor;
    windowData->pA8 = cursor;
    if (impl->n18 != -1)
    {
        windowData->pB0 = (void*)((unsigned long long)(timeOffsetMS / (unsigned int)impl->n18) % (unsigned long long)sub_00000001436FFF80(impl));
        CreateTimerQueueTimer(&windowData->pA0, windowData->p98, (void*)sub_00000001436F3FD0, handle, impl->n18 - timeOffsetMS % (unsigned int)impl->n18, impl->n18, 32);
    }
    Object_1436EDD70_3 pos;
    if (GetCursorPos(&pos) && SendMessageW(handle, 132, 0, (unsigned long long)(unsigned int)((unsigned short)((long long)pos.n00 & 0xFFFF) | (unsigned short)((long long)pos.n04 & 0xFFFF) << 16)) == (void*)1)
    {
        sub_00000001436F3630(pArg1);
    }
}
