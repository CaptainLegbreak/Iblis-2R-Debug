// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143539490;
struct Object_143565CA0;
struct Object_143565CA0_1;
struct Object_143565CA0_2;
struct Object_143565CA0_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int* p08;                      // 0x08
};
struct Object_143565CA0_1
{
    char _unk0x00[0x18];
};
struct Object_143565CA0
{
    int* p00;                               // 0x00
    Object_143565CA0_1* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

bool sub_0000000143538750(void*, void*, void*);   // 0x0000000143538750
void* sub_0000000143539490(void*, Object_143539490*);   // 0x0000000143539490
void* sub_00000001435668F0(void*);   // 0x00000001435668F0

// 0x0000000143565CA0
void* sub_0000000143565CA0(Object_143565CA0* pArg1, Object_143565CA0_2* pArg2, Object_143539490* pArg3)
{
    unsigned char nLocal1;
    unsigned int nLocal2 = (unsigned int)((long long)sub_0000000143539490(&nLocal1, pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int* pLocal3 = (unsigned int*)(&pArg1->p00[(unsigned long long)nLocal2]);
    unsigned int nLocal4 = *pLocal3;
    Object_143565CA0_1* pLocal5 = nullptr;
    while (nLocal4 != -1)
    {
        pLocal5 = &pArg1->p08[(unsigned long long)nLocal4];
        unsigned char nLocal6;
        if (sub_0000000143538750(&nLocal6, sub_00000001435668F0(pLocal5), pArg3))
            break;
        pLocal3 = (unsigned int*)(&pArg1->p10[(unsigned long long)nLocal4]);
        nLocal4 = *pLocal3;
    }
    pArg2->n00 = nLocal4;
    pArg2->p08 = pLocal3;
    return pArg2;
}
