// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141824AD0;
struct Object_141824AD0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141824AD0
void sub_0000000141824AD0(Object_141824AD0* pArg1)
{
    if ((void*)pArg1->p00 != (void*)(&pArg1->n08))
    {
        FreeMemory_140727C50(pArg1->p00);
        pArg1->p00 = nullptr;
    }
}
