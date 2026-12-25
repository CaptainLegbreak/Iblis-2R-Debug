// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14052F6D0;
struct Object_14052F6D0_1;
struct Object_14052F6D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    int nD0;                                // 0xD0
    float fD4;                              // 0xD4
    int nD8;                                // 0xD8
    float fDC;                              // 0xDC
};
struct Object_14052F6D0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    float fC8;                              // 0xC8
    float fCC;                              // 0xCC
    int nD0;                                // 0xD0
    float fD4;                              // 0xD4
    int nD8;                                // 0xD8
    float fDC;                              // 0xDC
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340

// 0x000000014052F6D0
void* sub_000000014052F6D0(Object_14052F6D0* pArg1, Object_14052F6D0_1* pArg2)
{
    Object_14052F6D0* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->nB8;
    sub_000000014052F340(pLocal2, &pArg2->nB8);
    pArg1->fC8 = pArg2->fC8;
    pArg1->fCC = pArg2->fCC;
    pArg1->nD0 = pArg2->nD0;
    pArg1->fD4 = pArg2->fD4;
    pArg1->nD8 = pArg2->nD8;
    pArg1->fDC = pArg2->fDC;
    return pArg1;
}
