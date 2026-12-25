// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143178AA0;
struct Object_143178AA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

extern char g_0000000147F17790[];   // 0x0000000147F17790
void sub_0000000141A43CA0(void*);   // 0x0000000141A43CA0
void sub_0000000141F61A20(void*);   // 0x0000000141F61A20

// 0x0000000143178AA0
void sub_0000000143178AA0(Object_143178AA0* pArg1)
{
    pArg1->p00 = g_0000000147F17790;
    sub_0000000141F61A20(&pArg1->n18);
    sub_0000000141A43CA0(pArg1);
}
