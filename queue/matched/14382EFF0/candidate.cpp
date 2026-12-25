// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382EFF0;
struct Object_14382EFF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143830B50(void*, void*, void*);   // 0x0000000143830B50

// 0x000000014382EFF0
void sub_000000014382EFF0(Object_14382EFF0* pArg1)
{
    if (pArg1->p08)
        sub_0000000143830B50(pArg1->p00, pArg1->p08, (void*)1);
}
