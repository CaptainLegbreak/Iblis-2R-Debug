// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A17F0;
struct Object_1457A17F0_1;
struct Object_1457A17F0_1
{
    void* _unk0x00[2];
};
struct Object_1457A17F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* sub_00000001457A1530(void*, void*, void*, void*, unsigned char);   // 0x00000001457A1530
void* sub_00000001457A2B90(void*);   // 0x00000001457A2B90
void* sub_00000001457A2BC0(void*, void*);   // 0x00000001457A2BC0
void* sub_00000001457A2BF0(void*, void*, void*);   // 0x00000001457A2BF0
void* sub_00000001457A2C40(void*, void*, void*);   // 0x00000001457A2C40

// 0x00000001457A17F0
void* sub_00000001457A17F0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    long long nLocal1 = (long long)sub_00000001457A2BC0(&pArg3, &pArg2) / 2;
    void* pLocal2 = pArg2;
    void* pLocal3;
    sub_00000001457A2C40(&pLocal3, pLocal2, (void*)nLocal1);
    sub_00000001457A2B90(&pArg3);
    long long nLocal4 = (long long)(&((Object_1457A17F0*)sub_00000001457A2BC0(&pArg3, &pArg2))->n01) / 8;
    void* pLocal5;
    void* pLocal6 = *(void**)sub_00000001457A2C40(&pLocal5, pArg2, (void*)(nLocal4 << 1));
    void* pLocal7 = pLocal6;
    void* pLocal8;
    void* pLocal9 = *(void**)sub_00000001457A2C40(&pLocal8, pArg2, (void*)nLocal4);
    void* pLocal10 = pLocal9;
    void* pLocal11 = pArg2;
    void* pLocal12 = pLocal11;
    void* pLocal13;
    sub_00000001457A1530(&pLocal13, pLocal12, pLocal10, pLocal7, nArg4);
    void* pLocal14;
    void* pLocal15 = *(void**)sub_00000001457A2C40(&pLocal14, pLocal3, (void*)nLocal4);
    void* pLocal16 = pLocal15;
    void* pLocal17 = pLocal3;
    void* pLocal18 = pLocal17;
    void* pLocal19;
    void* pLocal20 = *(void**)sub_00000001457A2BF0(&pLocal19, pLocal3, (void*)nLocal4);
    void* pLocal21 = pLocal20;
    void* pLocal22;
    sub_00000001457A1530(&pLocal22, pLocal21, pLocal18, pLocal16, nArg4);
    void* pLocal23 = pArg3;
    void* pLocal24 = pLocal23;
    void* pLocal25;
    void* pLocal26 = *(void**)sub_00000001457A2BF0(&pLocal25, pArg3, (void*)nLocal4);
    void* pLocal27 = pLocal26;
    Object_1457A17F0_1 tLocal28;
    void* pLocal29 = *(void**)sub_00000001457A2BF0(&tLocal28, pArg3, (void*)(nLocal4 << 1));
    void* pLocal30 = pLocal29;
    void* pLocal31;
    sub_00000001457A1530(&pLocal31, pLocal30, pLocal27, pLocal24, nArg4);
    sub_00000001457A1530(pArg1, pLocal13, pLocal22, pLocal31, nArg4);
    return pArg1;
}
