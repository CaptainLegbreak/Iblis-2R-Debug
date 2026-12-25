// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BBC30;
struct Object_1434BBC30_1;
struct Object_1434BBC30_1
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
};
struct Object_1434BBC30
{
    char _unk0x00[0x8];
    Object_1434BBC30* p08;                  // 0x08
    Object_1434BBC30* p10;                  // 0x10
    Object_1434BBC30* p18;                  // 0x18
    char _unk0x20[0x5C];
    int n7C;                                // 0x7C
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434B5F00(void*, int);   // 0x00000001434B5F00

// 0x00000001434BBC30
void sub_00000001434BBC30(Object_1434BBC30_1* pArg1, Object_1434BBC30* pArg2, unsigned int nArg3)
{
    void* pLocal1 = sub_00000001433D7BB0((void*)160);
    Object_1434BBC30* pLocal2 = pLocal1 ? (Object_1434BBC30*)sub_00000001434B5F00(pLocal1, 3) : nullptr;
    if (!pLocal2)
    {
        *pArg1->p08 = 7;
        return;
    }
    pLocal2->n7C = (unsigned short)nArg3;
    if (!pArg2->p10)
    {
        pArg2->p10 = pLocal2;
        pLocal2->p08 = pArg2;
        return;
    }
    void* pLocal3 = sub_00000001433D7BB0((void*)160);
    Object_1434BBC30* pLocal4 = pLocal3 ? (Object_1434BBC30*)sub_00000001434B5F00(pLocal3, 9) : nullptr;
    if (!pLocal4)
    {
        *pArg1->p08 = 7;
        return;
    }
    pLocal4->p10 = pArg2->p10;
    pLocal4->p18 = pLocal2;
    pLocal4->p10->p08 = pLocal4;
    pLocal4->p18->p08 = pLocal4;
    pArg2->p10 = pLocal4;
    pLocal4->p08 = pArg2;
}
