// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145342880)(void*, int, int, int);
struct Object_145342880;
struct Object_145342880
{
    Fn_145342880 p00;                       // 0x00
    void* p08;                              // 0x08
};

// 0x0000000145342880
void sub_0000000145342880(Object_145342880* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1->p00(pArg1->p08, nArg2, nArg3 + 1, nArg4);
}
