// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B3970;
struct UNIT;
struct Object_1404B0E40;
struct Object_1404B0E40_1;
struct Object_1404B0E40
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    unsigned int n64;                   // 0x64
};
struct Object_1404B0E40_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    unsigned int n5C;                   // 0x5C
    int n60;                            // 0x60
    unsigned int n64;                   // 0x64
};

int sub_0000000140367E00();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
float sub_0000000140369130();   // 0x0000000140369130
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
bool sub_0000000140421D10();   // 0x0000000140421D10
int sub_00000001404B02C0(UNIT*, int);   // 0x00000001404B02C0
int sub_00000001404B2E30(UNIT*);   // 0x00000001404B2E30
int sub_00000001404B2EF0(UNIT*);   // 0x00000001404B2EF0
int sub_00000001404B2F80(UNIT*);   // 0x00000001404B2F80
void* UNITSND_GetMonSoundsRecord(void*);   // 0x00000001404B3060
int sub_00000001404B3970(Object_1404B3970*);   // 0x00000001404B3970
void sub_00000001404B39C0(void*, int);   // 0x00000001404B39C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0430(int, int, int);   // 0x00000001406C0430
bool sub_00000001406CA090(void*);   // 0x00000001406CA090
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetAnimSpeed(UNIT*);   // 0x00000001409F5680

// 0x00000001404B0E40
void sub_00000001404B0E40(void* pArg1)
{
    Object_1404B0E40* pLocal1 = (Object_1404B0E40*)pArg1;
    int nLocal2 = sub_00000001404B2EF0((UNIT*)pArg1);
    int nLocal3 = sub_00000001404B2F80((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 == 1)
    {
        short nLocal5 = sub_00000001403A8E10(nLocal4, sub_00000001404B2E30((UNIT*)pArg1));
        int nLocal6 = 0;
        if (nLocal3 == 2 || nLocal3 == 15)
        {
            nLocal6 = 1;
        }
        if (nLocal5 == 15 && nLocal3 == 1)
        {
            nLocal6 = 1;
        }
        if (nLocal5 == 110)
        {
            nLocal6 = nLocal3 == 8;
        }
        if (!nLocal6)
        {
            return;
        }
    }
    int nLocal7 = pLocal1->n5C;
    unsigned int nLocal8 = pLocal1->n64;
    int nLocal9 = UnitGetAnimSpeed((UNIT*)pArg1);
    if (!nLocal9)
    {
        return;
    }
    if (sub_0000000140421D10() && sub_00000001406CA090(pArg1))
    {
        return;
    }
    unsigned int nLocal10 = 2;
    int nLocal11 = 0;
    int nLocal12 = 0;
    unsigned int nLocal13 = 100;
    if (nLocal2 == 1)
    {
        Object_1404B0E40_1* pLocal14 = (Object_1404B0E40_1*)UNITSND_GetMonSoundsRecord(pArg1);
        if (pLocal14)
        {
            nLocal10 = pLocal14->n5C;
            nLocal11 = pLocal14->n60 * 256;
            nLocal12 = pLocal14->n58;
            nLocal13 = pLocal14->n64;
        }
    }
    if (!nLocal10)
    {
        return;
    }
    int nLocal15 = GameGetFrameCount();
    int nLocal17 = nLocal8 / (unsigned int)(nLocal9 * nLocal10);
    unsigned int nLocal18 = nLocal15 - sub_00000001404B3970((Object_1404B3970*)pArg1);
    if (nLocal10 > 1 && nLocal18 < (unsigned int)(nLocal17 << 1) / 3)
    {
        return;
    }
    float fLocal19 = sub_0000000140369130();
    int nLocal20 = nLocal7 + (int)((float)nLocal9 * fLocal19);
    int nLocal21 = pLocal1->n60;
    int nLocal22 = sub_00000001406C0430(nLocal7, nLocal11, nLocal8 / nLocal10);
    int nLocal23 = sub_00000001406C0430(nLocal20, nLocal11, nLocal8 / nLocal10);
    int nLocal24 = sub_00000001406C0430(nLocal21, nLocal11, nLocal8 / nLocal10);
    if (nLocal22 < nLocal23 && nLocal22 < nLocal24)
    {
        int nLocal25 = 0;
        if (!nLocal2 && nLocal3 == 3)
        {
            nLocal25 = 1;
        }
        if (nLocal2 == 1 && nLocal3 == 15)
        {
            nLocal25 = 1;
        }
        void* pLocal26 = sub_0000000140601530(sub_00000001404B02C0((UNIT*)pArg1, nLocal25), (UNIT*)pArg1, 0, 0, 0);
        if (pLocal26)
        {
            int nLocal27 = 255;
            if (pLocal26 && pArg1 != sub_000000014039CEC0(sub_0000000140367E00()))
            {
                nLocal27 = nLocal27 * 200 / 255;
            }
            if (nLocal18 > (unsigned int)(nLocal17 * 3) / 2)
            {
                nLocal27 = nLocal27 * 160 / 255;
            }
            sub_0000000140601CB0(pLocal26, nLocal27);
        }
        if (nLocal12 && (unsigned int)sub_00000001406C0070(100) < nLocal13)
        {
            sub_0000000140601530(nLocal12, (UNIT*)pArg1, 0, 0, 0);
        }
        sub_00000001404B39C0(pArg1, nLocal15);
    }
}
