// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141824A50;
struct Object_141824A50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3FF];
    void* p400;                             // 0x400
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141824A50
void sub_0000000141824A50(Object_141824A50* pArg1)
{
    if ((void*)pArg1->p400 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p400);
}
