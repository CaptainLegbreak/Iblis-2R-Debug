// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436024F0;
struct Object_1436024F0_1;
struct Object_1436024F0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1436024F0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_00000001435325D0(void*, void*);   // 0x00000001435325D0
int sub_00000001435F9730(void*, void*, int);   // 0x00000001435F9730
void* sub_00000001435FCC00(void*);   // 0x00000001435FCC00
void sub_00000001436028B0(void*);   // 0x00000001436028B0
void* sub_0000000143602900(void*, int);   // 0x0000000143602900

// 0x00000001436024F0
void* sub_00000001436024F0(Object_1436024F0* pArg1, Object_1436024F0_1* pArg2, void** pArg3)
{
    void* pLocal1 = sub_00000001435FCC00(pArg3);
    unsigned char nLocal2;
    int nLocal3 = sub_00000001435325D0(&nLocal2, pLocal1) & pArg1->n20 - 1;
    unsigned int nLocal4 = sub_00000001435F9730(pArg1, pLocal1, nLocal3);
    if (nLocal4 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal4];
        pArg2->n08 = 0;
        return pArg2;
    }
    void* pLocal5 = sub_0000000143602900(pArg1, nLocal3);
    void** pLocal6 = (void**)sub_0000000140335550((void*)8, pLocal5);
    *pLocal6 = *pArg3;
    sub_00000001436028B0(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
