// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE52A0;
struct Object_143DE52A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};

extern char g_00000001485EA078[];   // 0x00000001485EA078
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70

// 0x0000000143DE52A0
void* sub_0000000143DE52A0(Object_143DE52A0* pArg1)
{
    sub_00000001403FC160(pArg1, 20);
    pArg1->p00 = g_00000001485EA078;
    pArg1->p40 = nullptr;
    sub_0000000143CD5E70(&pArg1->n48);
    return pArg1;
}
