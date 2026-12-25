// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14357AC80;
struct Object_14357AC80
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014357A8A0(void*, void*);   // 0x000000014357A8A0

// 0x000000014357AC80
void sub_000000014357AC80(Object_14357AC80* pArg1)
{
    if (pArg1 && pArg1->p30)
    {
        void* pLocal1 = pArg1->p30;
        sub_000000014357A8A0(sub_0000000143537330(), pLocal1);
    }
}
