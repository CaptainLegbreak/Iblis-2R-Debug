// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EED590;
struct Object_142EED890;
struct Object_142EED890_1;
struct Object_142EEDDD0;
struct Object_142EED890_1
{
    char _unk0x00[0x7E0];
    unsigned int n7E0;                      // 0x7E0
};
struct Object_142EED890
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_142EEDDD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2037];
    unsigned char n2048;                    // 0x2048
};
struct Object_142EED590
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
void sub_0000000142EED590(Object_142EED590*, int*, int*);   // 0x0000000142EED590
void* sub_0000000142EEDDD0(Object_142EEDDD0*);   // 0x0000000142EEDDD0
void* sub_0000000142EF1A60(void*);   // 0x0000000142EF1A60
void* sub_0000000142EF1AA0(void*);   // 0x0000000142EF1AA0
bool sub_0000000142EF2190(void*);   // 0x0000000142EF2190
void* sub_0000000142EF2760(void*);   // 0x0000000142EF2760
void* sub_0000000142EF27C0(void*);   // 0x0000000142EF27C0

// 0x0000000142EED890
void* sub_0000000142EED890(Object_142EEDDD0* pArg1)
{
    long long nLocal1 = 0;
    if (sub_0000000142EF2190(&pArg1->n2048))
    {
        void* pLocal2 = &pArg1->n10;
        void** pLocal3 = (void**)sub_0000000142EF1A60(pLocal2);
        for (void** pLocal4 = (void**)sub_0000000142EF2760(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            void** pLocal5 = pLocal3;
            nLocal1 += (long long)sub_0000000142EED890((Object_142EEDDD0*)*pLocal5);
        }
    }
    else
    {
        long long nLocal6 = 0;
        void* pLocal7 = &pArg1->n2048;
        Object_142EED890** pLocal8 = (Object_142EED890**)sub_0000000142EF1AA0(pLocal7);
        for (Object_142EED890** pLocal9 = (Object_142EED890**)sub_0000000142EF27C0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_142EED890** pLocal10 = pLocal8;
            nLocal6 += (*pLocal10)->n10;
        }
        int nLocal11 = 0;
        int nLocal12 = 0;
        Object_142EED590* pLocal13 = (Object_142EED590*)GetInstance();
        sub_0000000142EED590(pLocal13, &nLocal11, &nLocal12);
        long long nLocal14 = (unsigned long long)(nLocal6 * 0x1FA400) / (unsigned long long)(unsigned int)(nLocal11 * nLocal12);
        unsigned int nLocal15 = 0;
        Object_142EED890_1* pLocal16 = (Object_142EED890_1*)sub_0000000142EEDDD0(pArg1);
        if (pLocal16)
            nLocal15 = pLocal16->n7E0;
        nLocal1 = nLocal14 * (unsigned long long)nLocal15;
    }
    return (void*)nLocal1;
}
