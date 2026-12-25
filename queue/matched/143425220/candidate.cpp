// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143424DB0;
struct Object_143425220;
struct Object_143425220
{
    char _unk0x00[0x78];
    long long n78;                          // 0x78
    long long n80;                          // 0x80
    int n88;                                // 0x88
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143424DB0(Object_143424DB0*, void*, int, int, int*);   // 0x0000000143424DB0

// 0x0000000143425220
void* sub_0000000143425220(Object_143425220* pArg1)
{
    int nLocal1 = 0;
    Object_143424DB0* pLocal2 = (Object_143424DB0*)sub_00000001433D7BB0((void*)208);
    return pLocal2 ? sub_0000000143424DB0(pLocal2, (void*)pArg1->n78, pArg1->n88, (int)(pArg1->n80 - pArg1->n78), &nLocal1) : nullptr;
}
