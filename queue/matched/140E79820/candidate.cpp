// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140E79820;
struct Object_140E79820_1;
struct Object_140E79820_2;
struct Object_140E79820_3;
struct Object_140E79820_4;
struct UNIT;
struct Object_140E79820_4
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_3
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_2
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820_1
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};
struct Object_140E79820
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8C];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x8];
    int anB4[1];                            // 0xB4
};

unsigned long long sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
// iblis: differs eight bytes of the result are used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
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
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
void sub_0000000140E79290(void*, void*);   // 0x0000000140E79290
unsigned short sub_0000000140E793E0(void*, int, int, int, int, int);   // 0x0000000140E793E0
unsigned short sub_0000000140E79510(void*, int);   // 0x0000000140E79510

// 0x0000000140E79820
int sub_0000000140E79820(UNIT* pArg1, Object_140E79820* pArg2)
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
    int nLocal7 = pArg2->n18;
    unsigned int nLocal8 = 1;
    if (nLocal7 > 30)
        nLocal8 = 2;
    if (nLocal7 > 50)
        nLocal8 = 3;
    if (nLocal7 > 70)
        nLocal8 = 4;
    unsigned int nLocal9 = sub_0000000140A3ED60(pLocal6, 5);
    nLocal9 = nLocal8 > nLocal9 ? nLocal8 : nLocal9;
    for (unsigned int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
    {
        int nLocal11 = sub_0000000140A3EDD0(pLocal6, 0, 2);
        if (nLocal4 == 3)
            nLocal11 = 1;
        else if (nLocal5 == 3)
            nLocal11 = 0;
        if (nLocal11 == 0)
        {
            int nLocal12 = 0;
            while (true)
            {
                unsigned short nLocal13 = sub_0000000140E793E0(pArg1, 1, 1, 0, 1, pArg2->anA8[nLocal4]);
                int nLocal14 = 0;
                if (nLocal13 <= 0)
                    break;
                for (int nLocal15 = 0; nLocal15 < 3; ++nLocal15)
                {
                    unsigned short nLocal16 = sub_0000000140A3FB10(pArg1, nLocal15);
                    Object_140E79820_1* pLocal17 = (Object_140E79820_1*)sub_000000014095E190(nLocal3, nLocal16);
                    if (pLocal17)
                    {
                        Object_140E79820_2* pLocal18 = (Object_140E79820_2*)sub_000000014095E190(nLocal3, nLocal13);
                        if (nLocal13 == nLocal16 || pLocal18->n5C == pLocal17->n5C)
                        {
                            nLocal14 = 1;
                            break;
                        }
                    }
                }
                if (nLocal14 != 0)
                {
                    int nLocal19 = nLocal12;
                    ++nLocal12;
                    if (nLocal19 > 250)
                    {
                        sub_0000000140A3FBE0(pArg1, 0, nLocal4);
                        break;
                    }
                    continue;
                }
                sub_0000000140A3FBE0(pArg1, nLocal13, nLocal4);
                ++nLocal4;
                break;
            }
        }
        else
        {
            int nLocal20 = 0;
            while (true)
            {
                unsigned short nLocal21 = sub_0000000140E793E0(pArg1, 1, 1, 0, 0, pArg2->anB4[nLocal5]);
                int nLocal22 = 0;
                if (nLocal21 <= 0)
                    break;
                for (int nLocal23 = 0; nLocal23 < 3; ++nLocal23)
                {
                    unsigned short nLocal24 = sub_0000000140A3FCB0(pArg1, nLocal23);
                    Object_140E79820_3* pLocal25 = (Object_140E79820_3*)sub_000000014095E190(nLocal3, nLocal24);
                    if (pLocal25)
                    {
                        Object_140E79820_4* pLocal26 = (Object_140E79820_4*)sub_000000014095E190(nLocal3, nLocal21);
                        if (nLocal21 == nLocal24 || pLocal26->n5C == pLocal25->n5C)
                        {
                            nLocal22 = 1;
                            break;
                        }
                    }
                }
                if (nLocal22 != 0)
                {
                    int nLocal27 = nLocal20;
                    ++nLocal20;
                    if (nLocal27 > 250)
                    {
                        sub_0000000140A3FD80(pArg1, 0, nLocal5);
                        break;
                    }
                    continue;
                }
                sub_0000000140A3FD80(pArg1, nLocal21, nLocal5);
                ++nLocal5;
                break;
            }
        }
    }
    sub_0000000140A40250(pArg1, 16, 0);
    for (int nLocal28 = 0; nLocal28 < 3; ++nLocal28)
    {
        void* pLocal29 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FB10(pArg1, nLocal28));
        if (pLocal29)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal29, 0, 0);
        pLocal29 = (void*)sub_000000014095E190(nLocal3, sub_0000000140A3FCB0(pArg1, nLocal28));
        if (pLocal29)
            sub_0000000140B1AF00(0, nullptr, pArg1, pLocal29, 0, 0);
    }
    sub_0000000140E79290(pArg1, pArg2);
    return 1;
}
