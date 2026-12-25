// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436017D0;
struct Object_1436017D0_1;
struct Object_1436017D0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int* p08;                      // 0x08
};
struct Object_1436017D0
{
    int* p00;                               // 0x00
    void** p08;                             // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

int sub_00000001435325D0(void*, void*);   // 0x00000001435325D0
bool sub_00000001435F88B0(void*, void*, void*);   // 0x00000001435F88B0
void* sub_00000001435FCC00(void*);   // 0x00000001435FCC00

// 0x00000001436017D0
void* sub_00000001436017D0(Object_1436017D0* pArg1, Object_1436017D0_1* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned int nLocal2 = sub_00000001435325D0(&nLocal1, pArg3) & pArg1->n20 - 1;
    unsigned int* pLocal3 = (unsigned int*)(&pArg1->p00[(unsigned long long)nLocal2]);
    unsigned int nLocal4 = *pLocal3;
    void* pLocal5 = nullptr;
    while (nLocal4 != -1)
    {
        pLocal5 = &pArg1->p08[(unsigned long long)nLocal4];
        unsigned char nLocal6;
        if (sub_00000001435F88B0(&nLocal6, sub_00000001435FCC00(pLocal5), pArg3))
            break;
        pLocal3 = (unsigned int*)(&pArg1->p10[(unsigned long long)nLocal4]);
        nLocal4 = *pLocal3;
    }
    pArg2->n00 = nLocal4;
    pArg2->p08 = pLocal3;
    return pArg2;
}
