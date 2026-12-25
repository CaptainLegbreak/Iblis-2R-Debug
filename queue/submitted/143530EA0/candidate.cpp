// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143530EA0;
struct Object_143530EA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014352CF00(void*, void*);   // 0x000000014352CF00

// 0x0000000143530EA0
void sub_0000000143530EA0(Object_143530EA0* pArg1)
{
    sub_000000014352CF00(pArg1->p08, pArg1->p00);
    if (pArg1->p00)
        sub_0000000141A0DF10(pArg1->p00);
}
