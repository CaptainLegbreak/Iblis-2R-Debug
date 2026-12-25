// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct DeflateState_140B63F40;
struct Object_1437F3900;
struct Object_1437F3E70;
struct Object_1437F6090;
struct Object_1437F6910;
struct Object_1437F6E10;
struct Object_1437FF6F0;
struct Stream_140B5F460;
struct Object_1437F0DF0;
struct Object_1437F0DF0_1;
struct Object_1437F0DF0_2;
struct Object_1437F0DF0_3;
struct Object_1437F0DF0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x1C];
    unsigned int n4C;                   // 0x4C
};
struct Object_1437F0DF0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0xC];
    unsigned int n28;                   // 0x28
    int n2C;                            // 0x2C
    Object_1437F0DF0_2* p30;            // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    int n40;                            // 0x40
    char _unk0x44[0x4];
    int n48;                            // 0x48
    char _unk0x4C[0x1C];
    void* p68;                          // 0x68
    char _unk0x70[0x4];
    int n74;                            // 0x74
    char _unk0x78[0xC];
    int n84;                            // 0x84
    char _unk0x88[0xC];
    int n94;                            // 0x94
    char _unk0x98[0x4];
    int n9C;                            // 0x9C
    char _unk0xA0[0xC];
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    char _unk0xB4[0x1658];
    int n170C;                          // 0x170C
};
struct Object_1437F0DF0_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
};
struct Object_1437F0DF0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern void* g_000000014827B3A0[];   // 0x000000014827B3A0
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220
int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
int sub_00000001437F3E70(Object_1437F3E70*, int);   // 0x00000001437F3E70
int sub_00000001437F6090(Object_1437F6090*, int);   // 0x00000001437F6090
int sub_00000001437F6910(Object_1437F6910*, int);   // 0x00000001437F6910
void sub_00000001437F6E10(Object_1437F6E10*, int);   // 0x00000001437F6E10
void sub_00000001437F6E80(Stream_140B5F460*);   // 0x00000001437F6E80
int sub_00000001437FE370(int, void*, int);   // 0x00000001437FE370
void sub_00000001437FF6F0(Object_1437FF6F0*);   // 0x00000001437FF6F0
void sub_00000001437FFA00(DeflateState_140B63F40*, char const*, unsigned int, int);   // 0x00000001437FFA00
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001437F0DF0
int sub_00000001437F0DF0(Object_1437F0DF0* pArg1, int nArg2)
{
    if (sub_00000001437F3900((Object_1437F3900*)pArg1) || nArg2 > 5 || nArg2 < 0)
    {
        return -2;
    }
    Object_1437F0DF0_1* pLocal1 = (Object_1437F0DF0_1*)pArg1->p28;
    if (!pArg1->p10 || (pArg1->n08 && !pArg1->p00) || (pLocal1->n08 == 666 && nArg2 != 4))
    {
        pArg1->p20 = (void*)((long long*)g_000000014827B3A0)[4];
        return -2;
    }
    if (!pArg1->n18)
    {
        pArg1->p20 = (void*)((long long*)g_000000014827B3A0)[7];
        return -5;
    }
    int nLocal2 = pLocal1->n40;
    pLocal1->n40 = nArg2;
    if (pLocal1->n28)
    {
        sub_00000001437F6E80((Stream_140B5F460*)pArg1);
        if (!pArg1->n18)
        {
            pLocal1->n40 = -1;
            return 0;
        }
    }
    else
    {
        if (!pArg1->n08 && (nArg2 << 1) - (nArg2 > 4 ? 9 : 0) <= (nLocal2 << 1) - (nLocal2 > 4 ? 9 : 0) && nArg2 != 4)
        {
            pArg1->p20 = (void*)((long long*)g_000000014827B3A0)[7];
            return -5;
        }
    }
    if (pLocal1->n08 == 666 && pArg1->n08)
    {
        pArg1->p20 = (void*)((long long*)g_000000014827B3A0)[7];
        return -5;
    }
    if (pLocal1->n08 == 42)
    {
        unsigned int nLocal3 = (pLocal1->n48 - 8 << 4) + 8 << 8;
        int nLocal4;
        if (pLocal1->nB0 >= 2 || pLocal1->nAC < 2)
        {
            nLocal4 = 0;
        }
        else
        {
            if (pLocal1->nAC < 6)
            {
                nLocal4 = 1;
            }
            else
            {
                if (pLocal1->nAC == 6)
                {
                    nLocal4 = 2;
                }
                else
                {
                    nLocal4 = 3;
                }
            }
        }
        nLocal3 |= nLocal4 << 6;
        if (pLocal1->n94)
        {
            nLocal3 |= 32;
        }
        nLocal3 += 31 - nLocal3 % 31;
        sub_00000001437F6E10((Object_1437F6E10*)pLocal1, nLocal3);
        if (pLocal1->n94)
        {
            sub_00000001437F6E10((Object_1437F6E10*)pLocal1, pArg1->n4C >> 16);
            sub_00000001437F6E10((Object_1437F6E10*)pLocal1, pArg1->n4C & 0xFFFF);
        }
        pArg1->n4C = sub_00000001437FE370(0, 0, 0);
        pLocal1->n08 = 113;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1);
        if (pLocal1->n28)
        {
            pLocal1->n40 = -1;
            return 0;
        }
    }
    if (pLocal1->n08 == 57)
    {
        pArg1->n4C = sub_00000001437EE220(0, 0, 0);
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 31;
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 139;
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 8;
        ++pLocal1->n28;
        if (!pLocal1->p30)
        {
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 0;
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 0;
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 0;
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 0;
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 0;
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = pLocal1->nAC == 9 ? (unsigned char)2 : (pLocal1->nB0 < 2 && pLocal1->nAC >= 2 ? 0 : 4);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = 10;
            ++pLocal1->n28;
            pLocal1->n08 = 113;
            sub_00000001437F6E80((Stream_140B5F460*)pArg1);
            if (pLocal1->n28)
            {
                pLocal1->n40 = -1;
                return 0;
            }
        }
        else
        {
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)((pLocal1->p30->n00 != 0) + (pLocal1->p30->n3C ? 2 : 0) + (!pLocal1->p30->p10 ? 0 : 4) + (!pLocal1->p30->p20 ? 0 : 8) + (!pLocal1->p30->p30 ? 0 : 16));
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n04 & 255);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n04 >> 8 & 255);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n04 >> 16 & 255);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n04 >> 24 & 255);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = pLocal1->nAC == 9 ? (unsigned char)2 : (pLocal1->nB0 < 2 && pLocal1->nAC >= 2 ? 0 : 4);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n0C & 255);
            ++pLocal1->n28;
            if (pLocal1->p30->p10)
            {
                ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n18 & 255);
                ++pLocal1->n28;
                ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pLocal1->p30->n18 >> 8 & 255);
                ++pLocal1->n28;
            }
            if (pLocal1->p30->n3C)
            {
                pArg1->n4C = sub_00000001437EE220(pArg1->n4C, pLocal1->p10, pLocal1->n28);
            }
            pLocal1->n38 = 0;
            pLocal1->n08 = 69;
        }
    }
    if (pLocal1->n08 == 69)
    {
        if (pLocal1->p30->p10)
        {
            unsigned int nLocal5 = pLocal1->n28;
            unsigned int nLocal6 = (pLocal1->p30->n18 & 0xFFFF) - pLocal1->n38;
            while (pLocal1->n28 + nLocal6 > pLocal1->n18)
            {
                unsigned int nLocal7 = pLocal1->n18 - pLocal1->n28;
                memcpy((char*)pLocal1->p10 + pLocal1->n28, (char*)pLocal1->p30->p10 + pLocal1->n38, (unsigned long long)nLocal7);
                pLocal1->n28 = pLocal1->n18;
                do
                {
                    if (pLocal1->p30->n3C && pLocal1->n28 > nLocal5)
                    {
                        pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal5, pLocal1->n28 - nLocal5);
                    }
                } while (false);
                pLocal1->n38 += nLocal7;
                sub_00000001437F6E80((Stream_140B5F460*)pArg1);
                if (pLocal1->n28)
                {
                    pLocal1->n40 = -1;
                    return 0;
                }
                nLocal5 = 0;
                nLocal6 -= nLocal7;
            }
            memcpy((char*)pLocal1->p10 + pLocal1->n28, (char*)pLocal1->p30->p10 + pLocal1->n38, (unsigned long long)nLocal6);
            pLocal1->n28 += nLocal6;
            do
            {
                if (pLocal1->p30->n3C && pLocal1->n28 > nLocal5)
                {
                    pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal5, pLocal1->n28 - nLocal5);
                }
            } while (false);
            pLocal1->n38 = 0;
        }
        pLocal1->n08 = 73;
    }
    if (pLocal1->n08 == 73)
    {
        if (pLocal1->p30->p20)
        {
            unsigned int nLocal8 = pLocal1->n28;
            int nLocal9;
            do
            {
                if (pLocal1->n28 == pLocal1->n18)
                {
                    do
                    {
                        if (pLocal1->p30->n3C && pLocal1->n28 > nLocal8)
                        {
                            pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal8, pLocal1->n28 - nLocal8);
                        }
                    } while (false);
                    sub_00000001437F6E80((Stream_140B5F460*)pArg1);
                    if (pLocal1->n28)
                    {
                        pLocal1->n40 = -1;
                        return 0;
                    }
                    nLocal8 = 0;
                }
                nLocal9 = ((unsigned char*)pLocal1->p30->p20)[pLocal1->n38];
                ++pLocal1->n38;
                ((unsigned char*)pLocal1->p10)[pLocal1->n28] = *(unsigned char*)((char*)&nLocal9 + 0);
                ++pLocal1->n28;
            } while (nLocal9);
            do
            {
                if (pLocal1->p30->n3C && pLocal1->n28 > nLocal8)
                {
                    pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal8, pLocal1->n28 - nLocal8);
                }
            } while (false);
            pLocal1->n38 = 0;
        }
        pLocal1->n08 = 91;
    }
    if (pLocal1->n08 == 91)
    {
        if (pLocal1->p30->p30)
        {
            unsigned int nLocal10 = pLocal1->n28;
            int nLocal11;
            do
            {
                if (pLocal1->n28 == pLocal1->n18)
                {
                    do
                    {
                        if (pLocal1->p30->n3C && pLocal1->n28 > nLocal10)
                        {
                            pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal10, pLocal1->n28 - nLocal10);
                        }
                    } while (false);
                    sub_00000001437F6E80((Stream_140B5F460*)pArg1);
                    if (pLocal1->n28)
                    {
                        pLocal1->n40 = -1;
                        return 0;
                    }
                    nLocal10 = 0;
                }
                nLocal11 = ((unsigned char*)pLocal1->p30->p30)[pLocal1->n38];
                ++pLocal1->n38;
                ((unsigned char*)pLocal1->p10)[pLocal1->n28] = *(unsigned char*)((char*)&nLocal11 + 0);
                ++pLocal1->n28;
            } while (nLocal11);
            do
            {
                if (pLocal1->p30->n3C && pLocal1->n28 > nLocal10)
                {
                    pArg1->n4C = sub_00000001437EE220(pArg1->n4C, (char*)pLocal1->p10 + nLocal10, pLocal1->n28 - nLocal10);
                }
            } while (false);
        }
        pLocal1->n08 = 103;
    }
    if (pLocal1->n08 == 103)
    {
        if (pLocal1->p30->n3C)
        {
            if (pLocal1->n28 + 2 > pLocal1->n18)
            {
                sub_00000001437F6E80((Stream_140B5F460*)pArg1);
                if (pLocal1->n28)
                {
                    pLocal1->n40 = -1;
                    return 0;
                }
            }
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C & 255);
            ++pLocal1->n28;
            ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C >> 8 & 255);
            ++pLocal1->n28;
            pArg1->n4C = sub_00000001437EE220(0, 0, 0);
        }
        pLocal1->n08 = 113;
        sub_00000001437F6E80((Stream_140B5F460*)pArg1);
        if (pLocal1->n28)
        {
            pLocal1->n40 = -1;
            return 0;
        }
    }
    if (pArg1->n08 || pLocal1->n9C || (nArg2 && pLocal1->n08 != 666))
    {
        int nLocal12;
        if (!pLocal1->nAC)
        {
            nLocal12 = sub_00000001437F3E70((Object_1437F3E70*)pLocal1, nArg2);
        }
        else
        {
            int nLocal13;
            if (pLocal1->nB0 == 2)
            {
                nLocal13 = sub_00000001437F6910((Object_1437F6910*)pLocal1, nArg2);
            }
            else
            {
                int nLocal14;
                if (pLocal1->nB0 == 3)
                {
                    nLocal14 = sub_00000001437F6090((Object_1437F6090*)pLocal1, nArg2);
                }
                else
                {
                    nLocal14 = ((int (*)(void*, int))((Object_1437F0DF0_3*)((void*)""))[pLocal1->nAC].p08)(pLocal1, nArg2);
                }
                nLocal13 = nLocal14;
            }
            nLocal12 = nLocal13;
        }
        int nLocal15 = nLocal12;
        if (nLocal15 == 2 || nLocal15 == 3)
        {
            pLocal1->n08 = 666;
        }
        if (!nLocal15 || nLocal15 == 2)
        {
            if (!pArg1->n18)
            {
                pLocal1->n40 = -1;
            }
            return 0;
        }
        if (nLocal15 == 1)
        {
            if (nArg2 == 1)
            {
                sub_00000001437FF6F0((Object_1437FF6F0*)pLocal1);
            }
            else
            {
                if (nArg2 != 5)
                {
                    sub_00000001437FFA00((DeflateState_140B63F40*)pLocal1, 0, 0, 0);
                    if (nArg2 == 3)
                    {
                        ((unsigned short*)pLocal1->p68)[(unsigned int)(pLocal1->n74 - 1)] = 0;
                        memset(pLocal1->p68, 0, (unsigned long long)(unsigned int)(pLocal1->n74 - 1) << 1);
                        if (!pLocal1->n9C)
                        {
                            pLocal1->n94 = 0;
                            pLocal1->n84 = 0;
                            pLocal1->n170C = 0;
                        }
                    }
                }
            }
            sub_00000001437F6E80((Stream_140B5F460*)pArg1);
            if (!pArg1->n18)
            {
                pLocal1->n40 = -1;
                return 0;
            }
        }
    }
    if (nArg2 != 4)
    {
        return 0;
    }
    if (pLocal1->n2C <= 0)
    {
        return 1;
    }
    if (pLocal1->n2C == 2)
    {
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C >> 8 & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C >> 16 & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n4C >> 24 & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n0C & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n0C >> 8 & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n0C >> 16 & 255);
        ++pLocal1->n28;
        ((unsigned char*)pLocal1->p10)[pLocal1->n28] = (unsigned char)(pArg1->n0C >> 24 & 255);
        ++pLocal1->n28;
    }
    else
    {
        sub_00000001437F6E10((Object_1437F6E10*)pLocal1, pArg1->n4C >> 16);
        sub_00000001437F6E10((Object_1437F6E10*)pLocal1, pArg1->n4C & 0xFFFF);
    }
    sub_00000001437F6E80((Stream_140B5F460*)pArg1);
    if (pLocal1->n2C > 0)
    {
        pLocal1->n2C = -pLocal1->n2C;
    }
    return pLocal1->n28 ? 0 : 1;
}
