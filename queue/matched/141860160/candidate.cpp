// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141860160;
struct Object_141860160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_0000000141860130(void*);   // 0x0000000141860130

// 0x0000000141860160
void sub_0000000141860160(Object_141860160* pArg1)
{
    FreeMemory_140727C50(pArg1->p18);
    sub_0000000141860130(&pArg1->n00);
}
