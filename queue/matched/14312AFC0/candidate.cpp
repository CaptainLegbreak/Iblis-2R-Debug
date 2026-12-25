// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312AFC0;
struct Object_14312AFC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000147DE92E0[];   // 0x0000000147DE92E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403816F0(void*);   // 0x00000001403816F0
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void* sub_00000001430941E0(void*);   // 0x00000001430941E0
void* sub_00000001430DF750(void*, void*, void*, void*, int);   // 0x00000001430DF750
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014312AFC0
void* sub_000000014312AFC0(Object_14312AFC0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000147DE92E0;
    void* pLocal1 = sub_0000000140335550((void*)224, &pArg1->n10);
    void* pLocal2 = *(void**)sub_00000001430941E0(pArg4);
    void* pLocal3 = sub_0000000142C36430(pArg3);
    void* pLocal4 = sub_00000001403816F0(pArg2);
    sub_00000001430DF750(pLocal1, pLocal4, pLocal3, pLocal2, 0);
    return pArg1;
}
