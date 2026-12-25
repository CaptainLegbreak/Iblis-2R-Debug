// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B1290;
struct UNIT;
struct Object_1404B1290
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int GameGetFrameCount();   // 0x00000001403690F0
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
int sub_00000001404B0220(void*, int);   // 0x00000001404B0220
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void sub_00000001404B3C60(UNIT*, int);   // 0x00000001404B3C60
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_0000000140602320(void*);   // 0x0000000140602320
int sub_00000001406C0070(int);   // 0x00000001406C0070
int UnitGetAnimSpeed(UNIT*);   // 0x00000001409F5680
int sub_00000001409FE640(void*);   // 0x00000001409FE640

// 0x00000001404B1290
void sub_00000001404B1290(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    if (nLocal1 == 0)
    {
        int nLocal2 = sub_00000001409FE640(pArg1);
        int nLocal3 = sub_00000001404B01C0(pArg1, nLocal2);
        int nLocal4 = sub_00000001404B0220(pArg1, nLocal2);
        if (nArg3 == 0)
            nLocal4 = 0;
        sub_0000000140601530(nLocal3, pArg1, nLocal4, 0, 0);
        sub_00000001404B3860(pArg1, GameGetFrameCount());
    }
    if (nLocal1 == 1)
    {
        Object_1404B1290* pLocal5 = (Object_1404B1290*)sub_00000001404B3060(pArg1);
        if (!pLocal5)
            return;
        int nLocal6 = nArg2 == 4 ? pLocal5->n04 : pLocal5->n1C;
        int nLocal7 = nArg2 == 4 ? pLocal5->n08 : pLocal5->n20;
        if (nArg3 == 0)
            nLocal7 = 0;
        unsigned int nLocal8 = nArg2 == 4 ? pLocal5->n0C : pLocal5->n24;
        int nLocal9 = 1;
        if (nLocal6 == 0)
            nLocal9 = 0;
        if (nLocal8 < 100 && (unsigned int)(GameGetFrameCount() - g_0000000149D5E224) < 15)
            nLocal9 = 0;
        if (nLocal8 < 100 && sub_0000000140602320(pArg1))
            nLocal9 = 0;
        if (nLocal9 != 0 && sub_00000001406C0070(100) < (int)nLocal8)
        {
            sub_00000001404B3C60(pArg1, 1);
            sub_0000000140601530(nLocal6, pArg1, nLocal7, 0, 0);
            sub_00000001404B3860(pArg1, GameGetFrameCount());
            g_0000000149D5E224 = GameGetFrameCount();
        }
        int nLocal10 = UnitGetAnimSpeed(pArg1);
        if (nLocal10 == 0)
            nLocal10 = 1;
        nLocal6 = nArg2 == 4 ? pLocal5->n10 : pLocal5->n28;
        nLocal7 = nArg2 == 4 ? pLocal5->n14 : pLocal5->n2C;
        nLocal7 = (unsigned int)(nLocal7 * 256 + 128) / nLocal10;
        int nLocal11 = nArg2 == 4 ? pLocal5->n18 : pLocal5->n30;
        void* pLocal12 = sub_0000000140601530(nLocal6, pArg1, nLocal7, 0, 0);
        if (pLocal12)
            sub_0000000140601CB0(pLocal12, nLocal11);
    }
}
