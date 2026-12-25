// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140E7C210;
struct Object_140E7C210_1;
struct Object_140E7C210_2;
struct Object_140E7C210_3;
struct UNIT;
struct Object_140E7C210_3
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210_2
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E7C210
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};

unsigned long long sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3EDD0(void*, int, int);   // 0x0000000140A3EDD0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
void sub_0000000140A40250(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int ITEMSGetType(void*);   // 0x0000000140A42620
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
int sub_0000000140C16730(void*, int, int);   // 0x0000000140C16730
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
unsigned short sub_0000000140E793E0(void*, int, int, int, int, int);   // 0x0000000140E793E0
unsigned short sub_0000000140E79510(void*, int);   // 0x0000000140E79510

// 0x0000000140E7C210
int sub_0000000140E7C210(UNIT* pArg1, void* pArg2)
{
    unsigned short nLocal1 = sub_0000000140E79510(pArg1, 1);
    unsigned short nLocal2 = sub_0000000140E79510(pArg1, 0);
    if (!nLocal1 || !nLocal2)
        return 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_0000000140A3FF10(pArg1, nLocal1);
    sub_0000000140A400A0(pArg1, nLocal2);
    int nLocal4 = 0;
    int nLocal5 = 0;
    D2SeedStrc* pLocal6 = ITEMS_GetItemSeed(pArg1);
    unsigned int nLocal7;
    if (ITEMSGetType(pArg1) == 58)
        nLocal7 = sub_0000000140C16730(pLocal6, 3, 2);
    else
        nLocal7 = sub_0000000140C16730(pLocal6, 4, 3);
    for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
    {
        int nLocal9 = sub_0000000140A3EDD0(pLocal6, 0, 2);
        if (nLocal4 == 3)
            nLocal9 = 1;
        else if (nLocal5 == 3)
            nLocal9 = 0;
        if (nLocal9 == 0)
        {
            int nLocal10 = 0;
            while (true)
            {
                int nLocal11 = 0;
                unsigned short nLocal12 = sub_0000000140E793E0(pArg1, 1, 1, 0, 1, 0);
                if (nLocal12 <= 0)
                    break;
                for (int nLocal13 = 0; nLocal13 < 3; ++nLocal13)
                {
                    unsigned short nLocal14 = sub_0000000140A3FB10(pArg1, nLocal13);
                    Object_140E7C210* pLocal15 = (Object_140E7C210*)sub_000000014095E190(nLocal3, nLocal14);
                    if (pLocal15)
                    {
                        Object_140E7C210_1* pLocal16 = (Object_140E7C210_1*)sub_000000014095E190(nLocal3, nLocal12);
                        if (nLocal12 == nLocal14 || pLocal16->n5C == pLocal15->n5C)
                        {
                            nLocal11 = 1;
                            break;
                        }
                    }
                }
                if (nLocal11 != 0)
                {
                    int nLocal17 = nLocal10;
                    ++nLocal10;
                    if (nLocal17 > 250)
                    {
                        sub_0000000140A3FBE0(pArg1, 0, nLocal4);
                        break;
                    }
                    continue;
                }
                sub_0000000140A3FBE0(pArg1, nLocal12, nLocal4);
                ++nLocal4;
                break;
            }
        }
        else
        {
            int nLocal18 = 0;
            while (true)
            {
                int nLocal19 = 0;
                unsigned short nLocal20 = sub_0000000140E793E0(pArg1, 1, 1, 0, 0, 0);
                if (nLocal20 <= 0)
                    break;
                for (int nLocal21 = 0; nLocal21 < 3; ++nLocal21)
                {
                    unsigned short nLocal22 = sub_0000000140A3FCB0(pArg1, nLocal21);
                    Object_140E7C210_2* pLocal23 = (Object_140E7C210_2*)sub_000000014095E190(nLocal3, nLocal22);
                    if (pLocal23)
                    {
                        Object_140E7C210_3* pLocal24 = (Object_140E7C210_3*)sub_000000014095E190(nLocal3, nLocal20);
                        if (nLocal20 == nLocal22 || pLocal24->n5C == pLocal23->n5C)
                        {
                            nLocal19 = 1;
                            break;
                        }
                    }
                }
                if (nLocal19 != 0)
                {
                    int nLocal25 = nLocal18;
                    ++nLocal18;
                    if (nLocal25 > 250)
                    {
                        sub_0000000140A3FD80(pArg1, 0, nLocal5);
                        break;
                    }
                    continue;
                }
                sub_0000000140A3FD80(pArg1, nLocal20, nLocal5);
                ++nLocal5;
                break;
            }
        }
    }
    if (nLocal4 == 0 && nLocal5 == 0)
        return 0;
    sub_0000000140A40250(pArg1, 16, 0);
    for (int nLocal26 = 0; nLocal26 < 3; ++nLocal26)
    {
        void* pLocal27 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FB10(pArg1, nLocal26));
        if (pLocal27)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal27, 0, 0);
        pLocal27 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FCB0(pArg1, nLocal26));
        if (pLocal27)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal27, 0, 0);
    }
    sub_0000000140E79290(pArg1, pArg2);
    return 1;
}
