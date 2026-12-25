// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143103A70;
struct Object_143103A70
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000141018210(void*);   // 0x0000000141018210
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void* sub_00000001430941E0(void*);   // 0x00000001430941E0
void* sub_0000000143103910(void*, void*, void*, void*, void*);   // 0x0000000143103910
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143103A70
void* sub_0000000143103A70(Object_143103A70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n58;
    void* pLocal2 = sub_0000000140472AD0(pArg5);
    void* pLocal3 = sub_00000001430941E0(pArg4);
    void* pLocal4 = sub_0000000142C36430(pArg3);
    void* pLocal5 = sub_0000000141018210(pArg2);
    return sub_0000000143103910(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
}
