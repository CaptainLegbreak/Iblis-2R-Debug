// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780860;
struct Object_143780860
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

void* sub_000000014377E410(void*, void*, void*, void*);   // 0x000000014377E410
void sub_0000000143780B60(void*);   // 0x0000000143780B60

// 0x0000000143780860
void* sub_0000000143780860(Object_143780860* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = nArg3;
    void* pLocal2 = sub_000000014377E410(&pArg1, pArg2, (void*)"0x", &nLocal1);
    if (pArg2 > (void*)2)
        sub_0000000143780B60(&pArg1->n02);
    return pLocal2;
}
