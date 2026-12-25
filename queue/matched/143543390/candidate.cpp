// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143543390;
struct Object_143543390
{
    unsigned int* p00;                      // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149AC7168[];   // 0x0000000149AC7168
void sub_000000014353CAA0(void*, void*, void*, void*);   // 0x000000014353CAA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143543390
void sub_0000000143543390(Object_143543390* pArg1, ...)
{
    void* pLocal1 = (void*)(unsigned long long)*pArg1->p00;
    sub_000000014353CAA0(g_0000000149AC7168, &pLocal1, pArg1->p08, pArg1->p00);
}
