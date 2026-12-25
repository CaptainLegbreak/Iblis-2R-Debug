// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DF750;
struct Object_143103910;
struct Object_143103910_1;
struct Object_143103910_1
{
    char _unk0x00[0xE0];
};
struct Object_143103910
{
    Object_143103910_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000141018210(void*);   // 0x0000000141018210
void* sub_0000000142C36430(void*);   // 0x0000000142C36430
void sub_0000000142E86460(void*, void*);   // 0x0000000142E86460
void* sub_00000001430941E0(void*);   // 0x00000001430941E0
void* sub_00000001430DF750(Object_1430DF750*, void*, void*, void*, int);   // 0x00000001430DF750

// 0x0000000143103910
void* sub_0000000143103910(Object_143103910* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000142E86460(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143103910_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_1430DF750* pLocal2 = (Object_1430DF750*)sub_0000000140335550((void*)224, pLocal1);
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg5);
    void* pLocal4 = *(void**)sub_00000001430941E0(pArg4);
    void* pLocal5 = sub_0000000142C36430(pArg3);
    void* pLocal6 = sub_0000000141018210(pArg2);
    sub_00000001430DF750(pLocal2, pLocal6, pLocal5, pLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}
