// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409ADBD0;
struct Object_140A2C140;
struct Object_140A2C140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1409ADBD0
{
    char _unk0x00[0x28];
    short an28[1];                          // 0x28
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409ADBD0(unsigned char, Object_1409ADBD0*, int);   // 0x00000001409ADBD0
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
void sub_0000000140A2BA70(unsigned char, Object_140A2C140*);   // 0x0000000140A2BA70

// 0x00000001409ADD00
void sub_00000001409ADD00(unsigned char nArg1, Object_140A2C140* pArg2, unsigned char nArg3)
{
    if (sub_00000001409AF010(&pArg2->n10))
        sub_0000000140A2BA70(nArg1, pArg2);
    if (nArg3 < 3)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg2->n10); ++nLocal1)
        {
            void* pLocal2 = &pArg2->n10;
            Object_1409ADBD0* pLocal3 = *(Object_1409ADBD0**)sub_0000000140388120(pLocal2, (void*)nLocal1);
            sub_00000001409ADD00(nArg1, (Object_140A2C140*)pLocal3, (unsigned char)(nArg3 + 1));
            sub_00000001409ADBD0(nArg1, pLocal3, nArg3);
            ++pLocal3->an28[(unsigned long long)(unsigned int)nArg3];
        }
        return;
    }
    for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_000000014039A110(&pArg2->n10); ++nLocal4)
    {
        void* pLocal5 = &pArg2->n10;
        Object_1409ADBD0* pLocal6 = *(Object_1409ADBD0**)sub_0000000140388120(pLocal5, (void*)nLocal4);
        sub_00000001409ADBD0(nArg1, pLocal6, nArg3);
        ++pLocal6->an28[(unsigned long long)(unsigned int)nArg3];
    }
}
