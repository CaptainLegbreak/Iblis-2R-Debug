// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141902320;
struct Object_141902320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0

// 0x0000000141902320
void sub_0000000141902320(Object_141902320* pArg1)
{
    if ((void*)pArg1->p80 != (void*)(&pArg1->n00))
        FreeMemory_140727C50(pArg1->p80);
    pArg1->p80 = nullptr;
    pArg1->n88 = 0;
    pArg1->n8C = 0;
}
