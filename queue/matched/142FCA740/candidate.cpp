// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FCA740;
struct Object_142FCA740_1;
struct Object_142FCB450;
struct Object_142FCA740_1
{
    void* _unk0x00[3];
};
struct Object_142FCA740
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142FCB450
{
    char _unk0x00[0x18];
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void sub_0000000142A9E190(void*);   // 0x0000000142A9E190
void* sub_0000000142FC7B30(void*, void*, void*);   // 0x0000000142FC7B30
void* sub_0000000142FC7C10(void*, void*, void*);   // 0x0000000142FC7C10
void* sub_0000000142FC95F0(void*, void*);   // 0x0000000142FC95F0
void* sub_0000000142FCB450(Object_142FCB450**, Object_142FCB450*, void*);   // 0x0000000142FCB450
void* sub_0000000142FCBAE0(void*, void*);   // 0x0000000142FCBAE0
void* sub_0000000142FCC1E0(void*);   // 0x0000000142FCC1E0
void* sub_0000000142FCC4B0(void*);   // 0x0000000142FCC4B0
bool sub_0000000142FCEF80(void*, void*, void*);   // 0x0000000142FCEF80
void* sub_0000000142FD1C90(void*);   // 0x0000000142FD1C90
void* sub_0000000142FD22D0(void*);   // 0x0000000142FD22D0
void* sub_0000000142FD3150(void*);   // 0x0000000142FD3150

// 0x0000000142FCA740
void* sub_0000000142FCA740(Object_142FCA740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FCB450* pLocal1 = (Object_142FCB450*)sub_0000000142FD1C90(&pArg1->n00);
    Object_142FCB450* pLocal2 = (Object_142FCB450*)sub_0000000142FD22D0(&pArg1->n00);
    void* pLocal3 = sub_0000000142FCC1E0(pArg4);
    void* pLocal4 = sub_0000000140472AD0(pArg3);
    Object_142FCA740_1 tLocal5;
    sub_0000000142FC7B30(&tLocal5, pLocal4, pLocal3);
    Object_142FCB450* pLocal6 = (Object_142FCB450*)sub_0000000142FC95F0(pArg1, sub_0000000142FD3150(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142FCA740* pLocal8 = pArg1;
        sub_0000000142FCBAE0(pLocal8, sub_0000000142FCC4B0(&tLocal5));
        pLocal6 = &((Object_142FCB450*)sub_0000000142FD1C90(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142FC7C10(pArg2, &pLocal6, &nLocal9);
        sub_0000000142A9E190(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142FCEF80(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142FC7C10(pArg2, &pLocal6, &nLocal11);
        sub_0000000142A9E190(&tLocal5);
        return pArg2;
    }
    Object_142FCA740* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142FCC4B0(&tLocal5);
    Object_142FCB450* pLocal14 = pLocal6;
    pLocal6 = (Object_142FCB450*)sub_0000000142FCB450((Object_142FCB450**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142FC7C10(pArg2, &pLocal6, &nLocal15);
    sub_0000000142A9E190(&tLocal5);
    return pArg2;
}
