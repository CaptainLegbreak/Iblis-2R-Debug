// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_1409AE0B0_1;
struct Object_1409AE0B0_1
{
    char _unk0x00[0x28];
    short an28[1];                          // 0x28
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014039A110(void*);   // 0x000000014039A110
void sub_00000001409AE020(unsigned char, void*, unsigned char);   // 0x00000001409AE020

// 0x00000001409AE0B0
void sub_00000001409AE0B0(unsigned char nArg1, D2DrlgLevelStrc* pArg2, unsigned char nArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg2->n10); ++nLocal1)
    {
        void* pLocal2 = &pArg2->n10;
        Object_1409AE0B0_1* pLocal3 = *(Object_1409AE0B0_1**)sub_0000000140388120(pLocal2, (void*)nLocal1);
        if (pLocal3)
        {
            --pLocal3->an28[(unsigned long long)(unsigned int)nArg3];
            sub_00000001409AE020(nArg1, pLocal3, nArg3);
            if (nArg3 < 3)
                sub_00000001409AE0B0(nArg1, (D2DrlgLevelStrc*)pLocal3, (unsigned char)(nArg3 + 1));
        }
    }
}
