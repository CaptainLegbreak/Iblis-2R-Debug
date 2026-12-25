// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140713090;
struct Object_140713090_1;
struct Object_140713090_2;
struct Object_140713090_3;
struct Object_140713090_4;
struct Object_140713090_1
{
    long long _unk0x00[4];
};
struct Object_140713090
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140713090_1 a08[3000];
    int n17708;                         // 0x17708
};
struct Object_140713090_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140713090_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140713090_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_00000001460164C0[];   // 0x00000001460164C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0

// 0x0000000140713090
void sub_0000000140713090(Object_140713090* pArg1, Object_140713090_3* pArg2, void* pArg3)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_140713090_2* pLocal3 = (Object_140713090_2*)(&pArg1->a08[nLocal2]);
        pLocal3->n00 = 0;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = 0;
        pLocal3->n04 = UnitGetGameX((UNIT*)pArg3) << 3;
        pLocal3->n08 = UnitGetGameY((UNIT*)pArg3) << 3;
        int nLocal4;
        if (true)
        {
            nLocal4 = (pArg1->n00 |= ((int*)gdwBitMasks)[3]);
        }
        else
        {
            nLocal4 = (pArg1->n00 &= ((int*)g_00000001460164C0)[3]);
        }
        if (!pArg2->p10)
        {
            pArg2->p10 = pLocal3;
            return;
        }
        Object_140713090_4* pLocal5 = (Object_140713090_4*)pArg2->p10;
        while (pLocal5 && pLocal5->p18)
        {
            pLocal5 = (Object_140713090_4*)pLocal5->p18;
        }
        pLocal5->p18 = pLocal3;
    }
}
