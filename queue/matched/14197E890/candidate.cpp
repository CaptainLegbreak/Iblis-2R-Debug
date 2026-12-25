// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14197E890;
struct Object_14197E890_1;
struct Object_14197E890_2;
struct Object_14197E890_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x16F];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};
struct Object_14197E890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x16F];
    int n180;                               // 0x180
    unsigned char n184;                     // 0x184
};
struct Object_14197E890
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000141980860(void*, void*);   // 0x0000000141980860
int sub_0000000143776CB0(void*, void*);   // 0x0000000143776CB0

// 0x000000014197E890
unsigned char sub_000000014197E890(void* pArg1, Object_14197E890_1* pArg2, Object_14197E890_2* pArg3)
{
    Object_14197E890 tLocal1;
    tLocal1.n04 = 0x4F5349;
    void* pLocal2 = &pArg2->n184;
    int nLocal3 = 0;
    bool bLocal4 = sub_0000000141980860(pLocal2, &nLocal3) == 0x4F5349;
    void* pLocal5 = &pArg3->n184;
    tLocal1.n00 = 0;
    bool bLocal6 = sub_0000000141980860(pLocal5, &tLocal1) == 0x4F5349;
    if (bLocal4 || bLocal6)
    {
        if (bLocal4 && bLocal6)
        {
            int nLocal7 = pArg2->n180;
            int nLocal8 = pArg3->n180;
            void* pLocal9;
            void* pLocal10;
            return (unsigned char)(nLocal7 == nLocal8 ? (pLocal10 = sub_000000014033DC20(&pArg3->n10), (pLocal9 = sub_000000014033DC20(&pArg2->n10), sub_0000000143776CB0(pLocal9, pLocal10))) < 0 ? 1 : 0 : nLocal7 >= nLocal8 ? 1 : 0);
        }
        void* pLocal11;
        void* pLocal12;
        return (unsigned char)(bLocal4 == bLocal6 ? (pLocal12 = sub_000000014033DC20(&pArg3->n10), (pLocal11 = sub_000000014033DC20(&pArg2->n10), sub_0000000143776CB0(pLocal11, pLocal12))) < 0 ? 1 : 0 : bLocal4 >= bLocal6 ? 1 : 0);
    }
    int nLocal13 = pArg2->n08 && pArg2->n180 == 3 ? 1 : 0;
    int nLocal14 = pArg3->n08 && pArg3->n180 == 3 ? 1 : 0;
    if (nLocal13 == 0 && nLocal14 == 0)
    {
        int nLocal15 = pArg2->n180;
        int nLocal16 = pArg3->n180;
        void* pLocal17;
        void* pLocal18;
        return (unsigned char)(nLocal15 == nLocal16 ? (pLocal18 = sub_000000014033DC20(&pArg3->n10), (pLocal17 = sub_000000014033DC20(&pArg2->n10), sub_0000000143776CB0(pLocal17, pLocal18))) < 0 ? 1 : 0 : nLocal15 >= nLocal16 ? 1 : 0);
    }
    void* pLocal19;
    void* pLocal20;
    return (unsigned char)(nLocal13 == nLocal14 ? (pLocal20 = sub_000000014033DC20(&pArg3->n10), (pLocal19 = sub_000000014033DC20(&pArg2->n10), sub_0000000143776CB0(pLocal19, pLocal20))) < 0 ? 1 : 0 : nLocal13 >= nLocal14 ? 1 : 0);
}
