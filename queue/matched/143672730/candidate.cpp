// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_143672730;
struct Object_143672730_1;
struct Object_143672730_2;
struct Object_143672730_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_143672730_1
{
    char _unk0x00[0xD8];
    Object_143672730* pD8;                  // 0xD8
    char _unk0xE0[0xD88];
    unsigned char nE68;                     // 0xE68
    char _unk0xE69[0xF];
    unsigned char nE78;                     // 0xE78
    char _unk0xE79[0x37];
    unsigned char nEB0;                     // 0xEB0
};
struct Object_143672730
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
};
struct List_140B19870
{
    char _unk0x00[0x8];
    Link_140B19870* pTail;                  // 0x08
    char _unk0x10[0x8];
    void* nCount;                           // 0x18
};

extern char g_0000000149ADC6D8[];   // 0x0000000149ADC6D8
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920
int sub_00000001436ABD70(void*, void*, void*);   // 0x00000001436ABD70

// 0x0000000143672730
void sub_0000000143672730(Object_143672730_1* pArg1)
{
    Object_143672730* pLocal1 = pArg1->pD8;
    Object_143672730_2* pLocal2 = (Object_143672730_2*)(&pArg1->nE68);
    if (!pLocal1)
        return;
    if (pLocal2->p00 || pLocal2->n08 != 0)
    {
        List_140B19870* pLocal3 = (List_140B19870*)(&pArg1->nEB0);
        int nLocal4 = sub_00000001436ABD70(pLocal1->pB0, &pArg1->nE78, &pLocal1->pB0);
        if (nLocal4 != 0)
            sub_0000000143694A40(pArg1, g_0000000149ADC6D8, nLocal4);
        while (pLocal3->nCount > nullptr)
        {
            sub_00000001436A8920(pLocal3, pLocal3->pTail, nullptr);
        }
        pLocal2->p00 = nullptr;
        pLocal2->n08 = 0;
    }
}
