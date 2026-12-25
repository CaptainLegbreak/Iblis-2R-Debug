// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436ED390;
struct Object_1436ED390
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
extern "C" __declspec(dllimport) void DeleteTimerQueueTimer(void*, void*, int);
extern "C" __declspec(dllimport) void DestroyWindow(void*);

// 0x00000001436ED390
void sub_00000001436ED390(void* pArg1)
{
    Object_1436ED390* pLocal1 = (Object_1436ED390*)sub_00000001436F34F0(pArg1);
    if (pLocal1->pA0)
    {
        DeleteTimerQueueTimer(pLocal1->p98, pLocal1->pA0, 0);
        pLocal1->pA0 = nullptr;
    }
    DestroyWindow(sub_0000000140340ED0(pArg1));
}
