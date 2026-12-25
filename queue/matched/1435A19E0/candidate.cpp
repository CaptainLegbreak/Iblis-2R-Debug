// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A19E0;
struct Object_1435A19E0_1;
struct Object_1435A19E0_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1435A19E0
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_000000014359F860(void*, void*, int);   // 0x000000014359F860
int sub_00000001435A1380(void*, void*);   // 0x00000001435A1380
void* sub_00000001435A19B0(void*);   // 0x00000001435A19B0
void sub_00000001435A1F30(void*);   // 0x00000001435A1F30
void* sub_00000001435A2860(void*, int);   // 0x00000001435A2860

// 0x00000001435A19E0
void* sub_00000001435A19E0(Object_1435A19E0* pArg1, Object_1435A19E0_1* pArg2, void** pArg3)
{
    void** pLocal1 = (void**)sub_00000001435A19B0(pArg3);
    unsigned char nLocal2;
    int nLocal3 = sub_00000001435A1380(&nLocal2, *pLocal1) & pArg1->n20 - 1;
    unsigned int nLocal4 = sub_000000014359F860(pArg1, pLocal1, nLocal3);
    if (nLocal4 != -1)
    {
        pArg2->p00 = &pArg1->p08[(unsigned long long)nLocal4];
        pArg2->n08 = 0;
        return pArg2;
    }
    void* pLocal5 = sub_00000001435A2860(pArg1, nLocal3);
    void** pLocal6 = (void**)sub_0000000140335550((void*)8, pLocal5);
    *pLocal6 = *pArg3;
    sub_00000001435A1F30(pArg1);
    pArg2->p00 = pLocal5;
    pArg2->n08 = 1;
    return pArg2;
}
