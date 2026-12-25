// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143015520;
struct Object_143015520_1;
struct Object_143015520_2;
struct Object_143015520_2
{
    char _unk0x00[0x418];
};
struct Object_143015520_1
{
    char _unk0x00[0x418];
};
struct Object_143015520
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5ED0(void*);   // 0x00000001411D5ED0
void sub_00000001413B4C60(void*, void*, void*);   // 0x00000001413B4C60
void* sub_00000001413B6950(void*);   // 0x00000001413B6950
void sub_00000001413DF6F0(void*, void*, void*);   // 0x00000001413DF6F0
void* sub_0000000143016B00(void*, void*, void*);   // 0x0000000143016B00
void* sub_0000000143017200(void*);   // 0x0000000143017200
void* sub_000000014301BC80(void*, void*);   // 0x000000014301BC80
void sub_000000014301BD40(void*, void*, void*, void*);   // 0x000000014301BD40
void* sub_000000014301BF20(void*, void*, void*, void*);   // 0x000000014301BF20
void* sub_000000014301BFC0(void*, void*, void*, void*);   // 0x000000014301BFC0
void sub_000000014301C030();   // 0x000000014301C030
void* sub_000000014301C8C0(void*, void*);   // 0x000000014301C8C0
void* sub_000000014301DF10(void*);   // 0x000000014301DF10

// 0x0000000143015520
void* sub_0000000143015520(Object_143015520* pArg1, Object_143015520_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B6950(pArg1);
    Object_143015520* pLocal2 = pArg1;
    Object_143015520_1** pLocal3 = (Object_143015520_1**)(&pLocal2->n08);
    Object_143015520_1** pLocal4 = (Object_143015520_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014301DF10(pArg1))
        sub_000000014301C030();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014301BC80(pArg1, pLocal7);
    Object_143015520_2* pLocal9 = (Object_143015520_2*)sub_000000014301C8C0(pLocal1, pLocal8);
    Object_143015520_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_143015520_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000143017200(pArg3);
        void* pLocal13 = sub_00000001411D5ED0(&pLocal9[nLocal5]);
        sub_0000000143016B00(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014301BFC0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014301BF20(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014301BF20(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B4C60(pArg1, pLocal11, pLocal10);
        sub_00000001413DF6F0(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014301BD40(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
