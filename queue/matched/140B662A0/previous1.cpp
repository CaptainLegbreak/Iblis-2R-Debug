// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140618580;
struct Object_140618580_1;
struct Object_140B64340_1;
struct Object_140B80A30;
struct Object_140B8B560;
struct Object_140B662A0;
struct Object_140B662A0_1;
struct Object_140B662A0_2;
struct Object_140B662A0_3;
struct Object_140B662A0_4;
struct Object_140B662A0_5;
struct Object_140B662A0_6;
struct Object_140B662A0_7;
struct Object_140B662A0_8;
struct Object_140B662A0_9;
struct Object_140B662A0_10;
struct Object_140B662A0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1D8];
    int n1F8;                           // 0x1F8
};
#pragma pack(push, 1)
struct Object_140B662A0_1
{
    Object_140B662A0_2* p00;            // 0x00
    int _unk0x08;
};
#pragma pack(pop)
struct Object_140B662A0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x5F];
    void* pB8;                          // 0xB8
};
struct Object_140B662A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B662A0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140B662A0_5
{
    int n00;                            // 0x00
};
struct Object_140B662A0_6
{
    int n00;                            // 0x00
};
struct Object_140B662A0_7
{
    int n00;                            // 0x00
};
struct Object_140B662A0_8
{
    int n00;                            // 0x00
};
struct Object_140B662A0_9
{
    int n00;                            // 0x00
};
struct Object_140B662A0_10
{
    int n00;                            // 0x00
};

extern char g_0000000145CFCAB8[];   // 0x0000000145CFCAB8
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
int DRLGOUTDOORS_GetCornerPresetId(int, int, int, int, int);   // 0x0000000140B66B30
int sub_0000000140B66C30(int, int, int);   // 0x0000000140B66C30
void DRLGOUTPLACE_SetBlankBorderGridCells(void*);   // 0x0000000140B66D20
int sub_0000000140B66FA0(Object_140B8B560*, unsigned char);   // 0x0000000140B66FA0
void sub_0000000140B80A30(Object_140B80A30*, int*, int*);   // 0x0000000140B80A30
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B662A0
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char nArg1, Object_140B662A0* pArg2)
{
    unsigned char nLocal1 = sub_00000001409A5C40(nArg1, pArg2->n1F8);
    Object_140B662A0_2* pLocal2 = (Object_140B662A0_2*)pArg2->p18;
    Object_140B662A0_3* pLocal3 = (Object_140B662A0_3*)pLocal2->pB8;
    Object_140B662A0_4* pLocal4 = (Object_140B662A0_4*)pLocal3->p10;
    do
    {
        int nLocal5;
        int nLocal6;
        sub_0000000140B80A30((Object_140B80A30*)pLocal3, &nLocal5, &nLocal6);
        int nLocal7;
        int nLocal8;
        sub_0000000140B80A30((Object_140B80A30*)pLocal4, &nLocal7, &nLocal8);
        int nLocal9 = sub_000000014041DF40(nLocal5);
        int nLocal10 = sub_000000014041DF40(nLocal6);
        int nLocal11 = pLocal3->n00;
        int nLocal12 = pLocal3->n04;
        int nLocal13 = pLocal4->n00;
        int nLocal14 = pLocal4->n04;
        int nLocal15 = nLocal9 ? sub_000000014041DF40(nLocal11 - nLocal13) : sub_000000014041DF40(nLocal12 - nLocal14);
        unsigned char nLocal16 = pLocal3->n08;
        void* pLocal17 = (void*)(long long)(pLocal3->n08 ? 3 : 1);
        int nLocal18 = sub_0000000140B66FA0((Object_140B8B560*)pArg2, nLocal16);
        int nLocal19 = sub_0000000140B66C30(nLocal5, nLocal6, nLocal18);
        if (!(pLocal3->n0C & 2))
        {
            while (nLocal11 != nLocal13 || nLocal12 != nLocal14)
            {
                nLocal11 += nLocal5;
                nLocal12 += nLocal6;
                sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal11, nLocal12, nLocal19, -1, 0);
                sub_0000000140B815D0(&pLocal2->n58, nLocal11, nLocal12, pLocal17, 0);
            }
        }
        if (pLocal3->n0C & 1 && !(pLocal3->n0C & 2))
        {
            switch (nLocal1)
            {
            case 0:
            case 4:
            {
                int nLocal21 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal23 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                if (pArg2->n1F8 == 17)
                {
                    sub_0000000140B815D0(&pLocal2->n58, nLocal21, nLocal23, (void*)983040, 5);
                    sub_0000000140B815D0(&pLocal2->n58, nLocal21, nLocal23, (void*)263168, 0);
                }
                else
                {
                    sub_0000000140B815D0(&pLocal2->n58, nLocal21, nLocal23, (void*)983040, 5);
                    sub_0000000140B815D0(&pLocal2->n58, nLocal21, nLocal23, (void*)197632, 0);
                }
                break;
            }
            case 3:
            {
                int nLocal25 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal27 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                sub_0000000140B815D0(&pLocal2->n58, nLocal25, nLocal27, (void*)983040, 5);
                sub_0000000140B815D0(&pLocal2->n58, nLocal25, nLocal27, (void*)197632, 0);
                break;
            }
            case 1:
            {
                int nLocal29 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n00), (Object_140618580_1*)(&pLocal4->n00)) + nLocal9 * nLocal15 / 2;
                int nLocal31 = *(int*)sub_0000000140618580((Object_140618580*)(&pLocal3->n04), (Object_140618580_1*)(&pLocal4->n04)) + nLocal10 * nLocal15 / 2;
                int nLocal32 = nLocal5 + nLocal6 * 2 + 2;
                sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal29, nLocal31, ((int*)((void**)g_0000000145CFCAB8 + nLocal32))[0], -1, 0);
                sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal29 + nLocal9, nLocal31 + nLocal10, ((int*)((void**)g_0000000145CFCAB8 + nLocal32))[1], -1, 0);
            }
            }
        }
        if (!nLocal16)
        {
            nLocal16 = pLocal4->n08;
        }
        if (nLocal16)
        {
            pLocal17 = (void*)((long long)pLocal17 | 2);
        }
        nLocal18 = sub_0000000140B66FA0((Object_140B8B560*)pArg2, nLocal16);
        if (pLocal3->n0C & 2)
        {
            if (pLocal4->n0C & 2)
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5, nLocal6, nLocal7, nLocal8, nLocal18);
            }
            else
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5, nLocal6, nLocal7 << 1, nLocal8 << 1, nLocal18);
            }
        }
        else
        {
            if (pLocal4->n0C & 2)
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7, nLocal8, nLocal18);
            }
            else
            {
                nLocal19 = DRLGOUTDOORS_GetCornerPresetId(nLocal5 << 1, nLocal6 << 1, nLocal7 << 1, nLocal8 << 1, nLocal18);
            }
        }
        if (nLocal19 == 19)
        {
            if (pLocal3->n08 == 1)
            {
                if (pLocal4->n08 == 1)
                {
                    nLocal19 = 19;
                }
                else
                {
                    nLocal19 = 20;
                }
            }
            else
            {
                nLocal19 = 21;
            }
        }
        if (nLocal19)
        {
            sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal13, nLocal14, nLocal19, -1, 0);
            sub_0000000140B815D0(&pLocal2->n58, nLocal13, nLocal14, pLocal17, 0);
        }
        pLocal3 = (Object_140B662A0_3*)pLocal4;
        pLocal4 = (Object_140B662A0_4*)pLocal4->p10;
    } while (pLocal3 != pLocal2->pB8);
    DRLGOUTPLACE_SetBlankBorderGridCells(pArg2);
}
