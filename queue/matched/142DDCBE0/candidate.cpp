// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DDCBE0;
struct Object_142DDCBE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3FF];
    unsigned char n410;                     // 0x410
};

extern char g_0000000147A85A60[];   // 0x0000000147A85A60
void* sub_00000001422CB130(void*);   // 0x00000001422CB130
void* sub_00000001422CB370(void*);   // 0x00000001422CB370
void* sub_0000000142DDA8C0(void*);   // 0x0000000142DDA8C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DDCBE0
void* sub_0000000142DDCBE0(Object_142DDCBE0* pArg1)
{
    sub_00000001422CB370(pArg1);
    pArg1->p00 = g_0000000147A85A60;
    sub_0000000142DDA8C0(&pArg1->n10);
    sub_00000001422CB130(&pArg1->n410);
    return pArg1;
}
