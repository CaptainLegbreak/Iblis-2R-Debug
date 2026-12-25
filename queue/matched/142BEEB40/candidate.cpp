// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEEB40;
struct Object_142BEEB40_1;
struct Object_142BEEB40_2;
struct Object_142BEEB40_2
{
    char _unk0x00[0x858];
};
struct Object_142BEEB40_1
{
    char _unk0x00[0x858];
};
struct Object_142BEEB40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6300(void*);   // 0x00000001411D6300
void sub_00000001413B6150(void*, void*, void*);   // 0x00000001413B6150
void* sub_00000001413B7B50(void*);   // 0x00000001413B7B50
void sub_00000001413E1CA0(void*, void*, void*);   // 0x00000001413E1CA0
void* sub_0000000142C12E30(void*, void*);   // 0x0000000142C12E30
void* sub_0000000142CCA800(void*, void*);   // 0x0000000142CCA800
void sub_0000000142CCCE70(void*, void*, void*, void*);   // 0x0000000142CCCE70
void* sub_0000000142CD1A90(void*, void*, void*, void*);   // 0x0000000142CD1A90
void* sub_0000000142CD2F70(void*, void*, void*, void*);   // 0x0000000142CD2F70
void sub_0000000142CD3540();   // 0x0000000142CD3540
void* sub_0000000142CDE760(void*, void*);   // 0x0000000142CDE760
void* sub_0000000142CF34B0(void*);   // 0x0000000142CF34B0

// 0x0000000142BEEB40
void* sub_0000000142BEEB40(Object_142BEEB40* pArg1, Object_142BEEB40_1* pArg2)
{
    void* pLocal1 = sub_00000001413B7B50(pArg1);
    Object_142BEEB40* pLocal2 = pArg1;
    Object_142BEEB40_1** pLocal3 = (Object_142BEEB40_1**)(&pLocal2->n08);
    Object_142BEEB40_1** pLocal4 = (Object_142BEEB40_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF34B0(pArg1))
        sub_0000000142CD3540();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CCA800(pArg1, pLocal7);
    Object_142BEEB40_2* pLocal9 = (Object_142BEEB40_2*)sub_0000000142CDE760(pLocal1, pLocal8);
    Object_142BEEB40_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BEEB40_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        sub_0000000142C12E30(pLocal1, sub_00000001411D6300(&pLocal9[nLocal5]));
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2F70(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1A90(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1A90(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B6150(pArg1, pLocal11, pLocal10);
        sub_00000001413E1CA0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCCE70(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
