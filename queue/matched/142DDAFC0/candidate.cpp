// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDAFC0;
struct Object_142DDAFC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000142DD4FD0(void*);   // 0x0000000142DD4FD0

// 0x0000000142DDAFC0
void* sub_0000000142DDAFC0(Object_142DDAFC0* pArg1)
{
    sub_0000000142DD4FD0(pArg1);
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 &= (long long)0x8000000000000000;
    pArg1->n10 &= 0x7FFFFFFFFFFFFFFF;
    return pArg1;
}
