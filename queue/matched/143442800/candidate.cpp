// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433E6EE0_1;
struct Object_143417A80;
struct Object_143417BE0;
struct Object_143427990;
struct Object_14342BAF0;
struct Object_143443090_2;
struct Object_143443090_4;
struct Object_143447A40;
struct Object_143449DB0;
struct Object_143449E80_1;
struct Object_14344AC50_1;
struct Object_14344C1A0_1;
struct Object_143442800;
struct Object_143442800_1;
struct Object_143442800_2;
struct Object_143442800_3;
struct Object_143442800_4;
struct Object_143442800_5;
struct Object_143442800_6;
struct Object_143442800_7;
struct Object_143442800_8;
struct Object_143442800_9;
struct Object_143442800
{
    char _unk0x00[0x8];
    Object_143442800_1* p08;            // 0x08
    Object_143442800_2* p10;            // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    int n48;                            // 0x48
    char n4C;                           // 0x4C
    char _unk0x4D[0xB];
    unsigned short a58[100];
    int n120;                           // 0x120
    int n124;                           // 0x124
    char _unk0x128[0x48];
    void* p170;                         // 0x170
    char _unk0x178[0x38];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_143442800_1
{
    int n00;                            // 0x00
};
struct Object_143442800_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x40];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x4];
    int n7C;                            // 0x7C
    char _unk0x80[0x10];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_143442800_3
{
    void* _unk0x00[1];
};
struct Object_143442800_6
{
    Object_143442800_7* p00;            // 0x00
    void* _unk0x08[10];
};
struct Object_143442800_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x67];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x19F];
    Object_143442800_6 a208[1];
};
struct Object_143442800_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char n07;                           // 0x07
    unsigned char n08;                  // 0x08
};
struct Object_143442800_7
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143442800_8
{
    int n00;                            // 0x00
};
struct Object_143442800_9
{
    void* _unk0x00[4];
};
struct Interface_143442800
{
    virtual void* vf0(int);
};

extern char g_00000001481DC050[];   // 0x00000001481DC050
extern Object_1433E6EE0_1* g_000000014B0799F8;   // 0x000000014B0799F8
struct Element_1434215C0
{
    char a00[32];                       // 0x00
    Element_1434215C0();   // 0x00000001434215C0
};
void* operator new[](unsigned long long);   // 0x00000001433D7BD0
// iblis: differs the operator itself, for new T[n]
void* size(void*);   // 0x00000001433FEE30
int sub_00000001433FEE50_size(void*);   // 0x00000001433FEE50
// iblis: differs another function here has the name and the same parameters
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
void* sub_0000000143427990(Object_143427990*, int);   // 0x0000000143427990
void sub_000000014342BAF0(void*, Object_14342BAF0*);   // 0x000000014342BAF0
char sub_0000000143442450(int);   // 0x0000000143442450
void sub_0000000143443090(Object_143443090_2*, Object_143443090_4*);   // 0x0000000143443090
bool sub_0000000143443930(void*, int);   // 0x0000000143443930
int sub_0000000143447A40(Object_143447A40*, int);   // 0x0000000143447A40
int sub_0000000143449DB0(Object_143449DB0*, int);   // 0x0000000143449DB0
int sub_0000000143449E80(Object_143449E80_1*, int, int);   // 0x0000000143449E80
void sub_000000014344AC50(Object_14344AC50_1*);   // 0x000000014344AC50
void sub_000000014344C1A0(Object_14344C1A0_1*);   // 0x000000014344C1A0
char sub_0000000143451B90(void*);   // 0x0000000143451B90
void* sub_0000000143495F30(void*);   // 0x0000000143495F30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143442800
void sub_0000000143442800(Object_143442800* pArg1, void* pArg2, void* pArg3, Object_143442800_8* pArg4)
{
    pArg1->p08 = (Object_143442800_1*)pArg4;
    pArg1->p18 = pArg3;
    pArg1->n120 = 0;
    pArg1->a58[pArg1->n120] = 0;
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return;
    }
    !pArg1->p10->p08 || !sub_0000000143417BE0((Object_143417BE0*)pArg1->p10->p08) || (_wassert(L"fRXPat->fPattern == 0 || utext_nativeLength_58(fRXPat->fPattern) == 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 143), 0);
    void* pLocal1 = sub_0000000143417A80(pArg1->p10->p08, (Object_143417A80*)pArg2, 0, 1, (int*)pArg1->p08);
    pArg1->p10->p08 = pLocal1;
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return;
    }
    pArg1->p10->p90 = &((Object_143442800_4*)g_000000014B0799F8)->n00;
    pArg1->p10->p98 = &((Object_143442800_4*)g_000000014B0799F8)->n68;
    pArg1->p170 = sub_0000000143417BE0((Object_143417BE0*)pArg2);
    unsigned short nLocal2 = 1;
    if (pArg1->n124 & 16)
    {
        pArg1->n28 = 1;
    }
    sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->n48));
    for (;;)
    {
        if (sub_0000000143442450(pArg1->p08->n00))
        {
            break;
        }
        nLocal2 || (_wassert(L"state != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 183), 0);
        Object_143442800_5* pLocal3 = (Object_143442800_5*)((void**)g_00000001481DC050 + ((unsigned int)nLocal2));
        for (;;)
        {
            if (pLocal3->n04 < 127 && !pArg1->n4C && pLocal3->n04 == pArg1->n48)
            {
                break;
            }
            if (pLocal3->n04 == 255)
            {
                break;
            }
            if (pLocal3->n04 == 254 && pArg1->n4C)
            {
                break;
            }
            if (pLocal3->n04 == 253 && pArg1->n48 == -1)
            {
                break;
            }
            if (pLocal3->n04 >= 128 && pLocal3->n04 < 240 && !pArg1->n4C && pArg1->n48 != -1)
            {
                pLocal3->n04 <= 137 || (_wassert(L"tableEl->fCharClass <= 137", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 220), 0);
                void* pLocal4 = &((Object_143442800_4*)g_000000014B0799F8)->a208[pLocal3->n04 - 128];
                if ((char)((bool (*)(void*, int))((Object_143442800_4*)g_000000014B0799F8)->a208[pLocal3->n04 - 128].p00->p30)(pLocal4, pArg1->n48))
                {
                    break;
                }
            }
            pLocal3 = (Object_143442800_5*)(&pLocal3->n08);
        }
        if (!(char)sub_0000000143443930(pArg1, pLocal3->n00))
        {
            break;
        }
        if (pLocal3->n06)
        {
            ++pArg1->n120;
            if (pArg1->n120 >= 100)
            {
                sub_0000000143447A40((Object_143447A40*)pArg1, 0x10300);
                --pArg1->n120;
            }
            pArg1->a58[pArg1->n120] = (unsigned short)pLocal3->n06;
        }
        if (pLocal3->n07)
        {
            sub_0000000143443090((Object_143443090_2*)pArg1, (Object_143443090_4*)(&pArg1->n48));
        }
        if (pLocal3->n05 != 255)
        {
            nLocal2 = (unsigned short)pLocal3->n05;
        }
        else
        {
            nLocal2 = pArg1->a58[pArg1->n120];
            --pArg1->n120;
            if (pArg1->n120 < 0)
            {
                ++pArg1->n120;
                sub_0000000143447A40((Object_143447A40*)pArg1, 0x10306);
            }
        }
    }
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        while (!sub_0000000143451B90(&pArg1->n1B0))
        {
            void* pLocal5 = sub_0000000143495F30(&pArg1->n1B0);
            void* pLocal6;
            if (pLocal5)
            {
                pLocal6 = ((Interface_143442800*)pLocal5)->vf0(1);
            }
            else
            {
                pLocal6 = 0;
            }
        }
        return;
    }
    sub_0000000143449DB0((Object_143449DB0*)pArg1, 2);
    sub_000000014344C1A0((Object_14344C1A0_1*)pArg1);
    int nLocal7 = sub_0000000143449E80((Object_143449E80_1*)pArg1, 3, (int)(long long)size(pArg1->p10->p20) - 1);
    pArg1->p10->n7C = nLocal7;
    sub_000000014344AC50((Object_14344AC50_1*)pArg1);
    int nLocal8 = sub_00000001433FEE50_size(pArg1->p10->p68);
    pArg1->p10->p70 = new Element_1434215C0[nLocal8];
    if (!pArg1->p10->p70)
    {
        pArg1->p08->n00 = 7;
        pArg4->n00 = 7;
        return;
    }
    int nLocal12 = 0;
    for (; nLocal12 < nLocal8; ++nLocal12)
    {
        void* pLocal13 = pArg1->p10->p68;
        void* pLocal14 = sub_0000000143427990((Object_143427990*)pLocal13, nLocal12);
        void* pLocal15 = (Object_143442800_9*)pArg1->p10->p70 + nLocal12;
        sub_000000014342BAF0(pLocal15, (Object_14342BAF0*)pLocal14);
    }
}
