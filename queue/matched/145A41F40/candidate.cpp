// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145A41F40)(void*, void*, int);
struct Object_145A41F40;
struct Object_145A41F40_1;
struct Object_145A41F40_1
{
    char _unk0x00[0x18];
    Fn_145A41F40 p18;                       // 0x18
};
struct Object_145A41F40
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_0000000143850A20(void*);   // 0x0000000143850A20
void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A41F40
void* sub_0000000145A41F40(Object_145A41F40* pArg1, void* pArg2)
{
    pArg1->n08 = pArg1->n08 & 0xFFFFFF00 | 4;
    pArg1->n08 |= 256;
    pArg1->p10 = nullptr;
    Object_145A41F40_1** pLocal1 = *(Object_145A41F40_1***)sub_0000000145A466F0();
    Fn_145A41F40 pLocal2 = (*pLocal1)->p18;
    int nLocal3 = (int)sub_0000000143850A20(pArg2);
    void* pLocal4 = sub_000000014088A710(pArg2);
    pArg1->p00 = pLocal2(pLocal1, pLocal4, nLocal3);
    return pArg1;
}
