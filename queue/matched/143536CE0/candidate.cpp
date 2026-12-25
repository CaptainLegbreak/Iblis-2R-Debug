// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143536CE0;
struct Object_143536CE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143537080(void*, void*);   // 0x0000000143537080
void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014357A4E0(void*);   // 0x000000014357A4E0
void sub_000000014357C100(void*);   // 0x000000014357C100

// 0x0000000143536CE0
void sub_0000000143536CE0(Object_143536CE0* pArg1)
{
    if (!pArg1)
        return;
    sub_000000014357A4E0(pArg1->p00);
    sub_000000014357C100(pArg1->p08);
    sub_0000000143537080(sub_0000000143537330(), pArg1);
}
