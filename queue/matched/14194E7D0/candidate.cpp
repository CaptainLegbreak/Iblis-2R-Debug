// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14194E7D0;
struct Object_14194E7D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
};

void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_00000001419514B0(void*);   // 0x00000001419514B0
void sub_00000001419514E0(void*);   // 0x00000001419514E0

// 0x000000014194E7D0
void sub_000000014194E7D0(Object_14194E7D0* pArg1)
{
    FreeMemory_140727C50(pArg1->p30);
    sub_00000001419514E0(&pArg1->n20);
    sub_00000001419514B0(&pArg1->n10);
}
