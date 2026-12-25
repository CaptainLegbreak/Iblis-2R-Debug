// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2InventoryStrc;
struct Object_140A6CA10;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
void sub_0000000140850AA0(void*, void*, void*, void*, void*, void*);   // 0x0000000140850AA0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D7DD0(void*, void*, void*, int);   // 0x00000001409D7DD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(void*);   // 0x0000000140A42290
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
int sub_0000000140AF35C0(unsigned char, void*, void*, int, int);   // 0x0000000140AF35C0
int sub_0000000140AF3770(unsigned char, void*, void*, int, int);   // 0x0000000140AF3770
int sub_0000000140AF3920(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int sub_0000000140AF3AD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80
int sub_0000000140AF3CD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0

// 0x0000000140853940
void sub_0000000140853940(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, int* pArg5, int nArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10)
{
    *pArg3 = 0;
    *pArg4 = 0;
    if (!pArg8)
        return;
    if (!pArg10)
    {
        D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x752);
        if (!pLocal1)
            return;
        pArg10 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal1);
    }
    if (!pArg10 || !sub_0000000140A42290(pArg10))
        return;
    if (ITEMSIsA(pArg10, 38))
    {
        int nLocal2 = ITEMS_GetMissileType(pArg10);
        *pArg5 = 0;
        int nLocal3 = sub_0000000140AF35C0(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal4 = nLocal3 + sub_0000000140AF3920(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal5 = sub_0000000140AF3770(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal6 = nLocal5 + sub_0000000140AF3AD0(nArg1, nullptr, pArg2, nLocal2, 1);
        int nLocal7;
        switch (Byte(sub_0000000140AF3C80(nArg1, nLocal2)))
        {
        case Byte(5):
            *pArg5 = 2;
            nLocal7 = sub_0000000140AF3CD0(nArg1, nullptr, pArg2, nLocal2, 1) / 25;
            if (nLocal7 <= 0)
                nLocal7 = 1;
            nLocal4 /= nLocal7;
            nLocal6 /= nLocal7;
            break;
        case Byte(4):
            *pArg5 = 3;
            break;
        case Byte(1):
            *pArg5 = 1;
            break;
        case Byte(2):
            *pArg5 = 4;
        }
        nLocal4 >>= 8;
        nLocal6 >>= 8;
        nLocal6 = nLocal6 > nLocal4 ? nLocal6 : nLocal4;
        *pArg3 = nLocal4;
        *pArg4 = nLocal6;
        return;
    }
    int nLocal8 = 0;
    int nLocal9 = (short)sub_0000000140A470B0(pArg10);
    if (nLocal9 != 0)
        nLocal8 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal9 / 100;
    nLocal9 = (short)sub_0000000140A471C0(pArg10);
    if (nLocal9 != 0)
        nLocal8 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal9 / 100;
    *pArg3 = StatsGetCurrentStat(pArg2, 159, 0);
    *pArg4 = StatsGetCurrentStat(pArg2, 160, 0);
    nLocal8 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal10 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal11 = StatsGetCurrentStat(pArg2, 17, 0);
    nLocal8 += nArg6;
    if (StatsGetState(pArg2, 78))
        nLocal8 += sub_00000001409D7DD0(pArg2, pArg10, pArg8, 1);
    nLocal8 = nLocal8 > -90 ? nLocal8 : -90;
    int nLocal12 = (int)sub_000000014040F460(*pArg3, nLocal8 + nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7A3);
    int nLocal13 = *pArg3;
    *pArg3 = nLocal13 + nLocal12;
    int nLocal14 = (int)sub_000000014040F460(*pArg4, nLocal8 + nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7A4);
    int nLocal15 = *pArg4;
    *pArg4 = nLocal15 + nLocal14;
    if (*pArg4 < *pArg3)
        *pArg4 = *pArg3;
    int nLocal16 = 0;
    int nLocal17 = 0;
    sub_0000000140850AA0(pArg2, &nLocal16, &nLocal17, pArg5, pArg10, pArg8);
    if (nLocal17 < nLocal16)
        nLocal17 = nLocal16;
    *pArg3 += nLocal16;
    *pArg4 += nLocal17;
}
