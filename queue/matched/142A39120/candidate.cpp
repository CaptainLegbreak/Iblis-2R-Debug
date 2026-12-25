// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A39120;
struct Object_142A39120_1;
struct Object_142A39120_1
{
    Object_142A39120* p00;                  // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_142A39120
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    Object_142A39120* p40;                  // 0x40
    char _unk0x48[0x10];
    unsigned char n58;                      // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000142A241F0(void*, int);   // 0x0000000142A241F0
void* sub_0000000142A38DF0(void*, int, unsigned char, int, void*);   // 0x0000000142A38DF0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142A39120
void* sub_0000000142A39120(Object_142A39120_1* pArg1, int nArg2, unsigned char nArg3)
{
    Object_142A39120* pLocal1 = nullptr;
    if (pArg1->p00)
    {
        pLocal1 = pArg1->p00;
        pArg1->p00 = pLocal1->p40;
        --pArg1->n14;
        if (pLocal1->n58 != nArg3)
        {
            int nLocal2 = sub_0000000142A241F0(pLocal1, nArg2) * pLocal1->n58;
            int nLocal3 = pArg1->n24;
            pArg1->n24 = nLocal3 - nLocal2;
            void* pLocal4 = sub_0000000140335550((void*)96, pLocal1);
            sub_0000000142A38DF0(pLocal4, nArg2, nArg3, pArg1->n18, pLocal1->p38);
            int nLocal5 = sub_0000000142A241F0(pLocal1, nArg2) * pLocal1->n58;
            int nLocal6 = pArg1->n24;
            pArg1->n24 = nLocal6 + nLocal5;
        }
    }
    else
    {
        void* pLocal7 = operator new(96);
        pLocal1 = pLocal7 ? (Object_142A39120*)sub_0000000142A38DF0(pLocal7, nArg2, nArg3, pArg1->n18, nullptr) : nullptr;
        int nLocal8 = sub_0000000142A241F0(pLocal1, nArg2) * pLocal1->n58;
        int nLocal9 = pArg1->n24;
        pArg1->n24 = nLocal9 + nLocal8;
        ++pArg1->n1C;
    }
    ++pArg1->n10;
    return pLocal1;
}
