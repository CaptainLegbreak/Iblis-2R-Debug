// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14049A510;
struct Object_14049A510_1;
struct Object_14049A510_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_14049A510
{
    void* p00;                              // 0x00
    Object_14049A510_1** p08;               // 0x08
};

extern char g_00000001499564B0[];   // 0x00000001499564B0
void sub_0000000140499BB0(void*, void*, void*, void*, void*);   // 0x0000000140499BB0

// 0x000000014049A510
void sub_000000014049A510(Object_14049A510* pArg1, ...)
{
    sub_0000000140499BB0(g_00000001499564B0, (void*)"Invalid class even though we got a monstats?", pArg1->p00, &(*pArg1->p08)->n00, &(*pArg1->p08)->n02);
}
