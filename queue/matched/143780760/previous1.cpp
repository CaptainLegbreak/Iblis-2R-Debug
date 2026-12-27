// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143780760;
struct Object_143780760
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

void* sub_000000014377E370(void*, void*, void*, void*);   // 0x000000014377E370
void sub_0000000143780B60(void*);   // 0x0000000143780B60

// 0x0000000143780760
void* sub_0000000143780760(Object_143780760* pArg1, void* pArg2, unsigned short nArg3)
{
    unsigned short nLocal1 = nArg3;
    void* pLocal2 = sub_000000014377E370(&pArg1, pArg2, (void*)"0x", &nLocal1);
    if (pArg2 > (void*)2)
        sub_0000000143780B60(&pArg1->n02);
    return pLocal2;
}
