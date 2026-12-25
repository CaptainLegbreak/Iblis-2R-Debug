// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143585AF0;
struct Object_143585AF0
{
    void** p00;                             // 0x00
    int* p08;                               // 0x08
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143585600(void*, void*);   // 0x0000000143585600

// 0x0000000143585AF0
void sub_0000000143585AF0(Object_143585AF0* pArg1)
{
    void** pLocal1 = pArg1->p00;
    sub_0000000143585600(sub_0000000143537330(), *pLocal1);
    *pArg1->p00 = nullptr;
    *pArg1->p08 = 0;
}
