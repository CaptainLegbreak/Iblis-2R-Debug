// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143172D60;
struct Object_143172D60
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
};

extern char g_0000000147F17868[];   // 0x0000000147F17868
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000142092D70(void*);   // 0x0000000142092D70

// 0x0000000143172D60
void sub_0000000143172D60(Object_143172D60* pArg1)
{
    pArg1->p00 = g_0000000147F17868;
    sub_0000000140335530(&pArg1->n58);
    sub_0000000142092D70(pArg1);
}
