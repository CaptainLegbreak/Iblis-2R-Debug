// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A5930;
struct Object_14337FCE0;
struct Object_143398F10;
struct Object_143398F10_1;
struct Object_143398F10_2;
struct Object_143398F10_3;
struct Object_143398F10_4;
struct Object_143398F10_4
{
    Object_143398F10_3* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_143398F10_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143398F10_2
{
    Object_143398F10_2* p00;                // 0x00
};
struct Object_143398F10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    Object_143398F10_4 at20[1];             // 0x20
};
struct Object_143398F10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    Object_143398F10_2* p60;                // 0x60
    char _unk0x68[0x8];
    int n70;                                // 0x70
    char _unk0x74[0x24];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x10];
    Object_1409A5930* pC0;                  // 0xC0
};

void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
void* sub_00000001433910C0(Object_1409A5930*, int, void*);   // 0x00000001433910C0
void sub_00000001433A0370(void*, void*);   // 0x00000001433A0370

// 0x0000000143398F10
int sub_0000000143398F10(Object_143398F10* pArg1)
{
    void* pLocal1;
    sub_000000014337DC80(&pLocal1, &pArg1->n20);
    Object_143398F10_1* pLocal2 = (Object_143398F10_1*)sub_00000001433910C0(pArg1->pC0, pArg1->n70, pArg1->pA8);
    if (!pLocal2)
    {
        int nLocal3 = 0x8007000E;
        sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
        return nLocal3;
    }
    unsigned int nLocal4 = 0;
    Object_143398F10_2* pLocal5 = pArg1->p60;
    while ((void*)pLocal5 != (void*)(&pArg1->p60))
    {
        Object_143398F10_3* pLocal6 = (Object_143398F10_3*)((char*)pLocal5 - 16);
        pLocal5 = pLocal5->p00;
        pLocal2->at20[(unsigned long long)nLocal4].p00 = pLocal6;
        pLocal2->at20[(unsigned long long)nLocal4].p08 = (char*)pLocal6->p08 - 1;
        ++nLocal4;
    }
    sub_00000001433A0370(&pArg1->n98, &pLocal2->n10);
    int nLocal7 = 0;
    sub_000000014337FCE0((Object_14337FCE0**)(&pLocal1));
    return nLocal7;
}
