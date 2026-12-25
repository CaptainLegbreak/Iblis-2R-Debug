// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BD2F0;
struct Object_1434BD2F0_1;
struct Object_1434BD2F0_2;
struct Object_1434BD2F0_3;
struct Object_1434BD2F0_4;
struct Object_1434BD2F0_4
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1434BD2F0_3
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1434BD2F0_2
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1434BD2F0_1
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};
struct Object_1434BD2F0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434BD2F0_1* p10;                // 0x10
    Object_1434BD2F0_2* p18;                // 0x18
    char _unk0x20[0x68];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_00000001434BEB70(void*, void*, void*);   // 0x00000001434BEB70

// 0x00000001434BD2F0
void sub_00000001434BD2F0(void* pArg1, Object_1434BD2F0* pArg2)
{
    if (!pArg2 || pArg2->n00 == 3 || pArg2->n00 == 6)
        return;
    sub_00000001434BD2F0(pArg1, (Object_1434BD2F0*)pArg2->p10);
    sub_00000001434BD2F0(pArg1, (Object_1434BD2F0*)pArg2->p18);
    if (pArg2->n00 == 8)
    {
        void* pLocal1 = pArg2->p10->p90;
        for (unsigned int nLocal2 = 0; nLocal2 < sub_00000001433FEE50(pLocal1); ++nLocal2)
        {
            Object_1434BD2F0_3* pLocal3 = (Object_1434BD2F0_3*)sub_0000000143427990(pLocal1, nLocal2);
            sub_00000001434BEB70(pArg1, pLocal3->p98, pArg2->p18->p88);
        }
    }
    if (pArg2->n00 == 10 || pArg2->n00 == 11)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < sub_00000001433FEE50(pArg2->p90); ++nLocal4)
        {
            void* pLocal5 = pArg2->p90;
            Object_1434BD2F0_4* pLocal6 = (Object_1434BD2F0_4*)sub_0000000143427990(pLocal5, nLocal4);
            sub_00000001434BEB70(pArg1, pLocal6->p98, pArg2->p88);
        }
    }
}
