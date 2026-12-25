// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F9800;
struct Object_1435F9800_1;
struct Object_1435F9800_2;
struct Object_1435F9800_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int* p08;                      // 0x08
};
struct Object_1435F9800_1
{
    char _unk0x00[0x10];
};
struct Object_1435F9800
{
    int* p00;                               // 0x00
    Object_1435F9800_1* p08;                // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};

bool sub_00000001435F8880(void*, void*, void*);   // 0x00000001435F8880
void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0
void* sub_00000001435FCBF0(void*);   // 0x00000001435FCBF0

// 0x00000001435F9800
void* sub_00000001435F9800(Object_1435F9800* pArg1, Object_1435F9800_2* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    unsigned int nLocal2 = (unsigned int)((long long)sub_00000001435FC5A0(&nLocal1, *pArg3) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    unsigned int* pLocal3 = (unsigned int*)(&pArg1->p00[(unsigned long long)nLocal2]);
    unsigned int nLocal4 = *pLocal3;
    Object_1435F9800_1* pLocal5 = nullptr;
    while (nLocal4 != -1)
    {
        pLocal5 = &pArg1->p08[(unsigned long long)nLocal4];
        unsigned char nLocal6;
        if (sub_00000001435F8880(&nLocal6, sub_00000001435FCBF0(pLocal5), pArg3))
            break;
        pLocal3 = (unsigned int*)(&pArg1->p10[(unsigned long long)nLocal4]);
        nLocal4 = *pLocal3;
    }
    pArg2->n00 = nLocal4;
    pArg2->p08 = pLocal3;
    return pArg2;
}
