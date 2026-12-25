// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE380;
struct Object_1433DE4D0;
struct Object_1434B7D90;
struct Object_1434B7D90_1;
struct Object_1434B7D90_2;
struct Object_1434B7D90_3;
struct Object_1434B9340;
struct Object_1434B9590_1;
struct Object_1434B9590_2;
struct Object_1434B7D90_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4(void*);
    virtual void Slot5(void*, void*, void*);
};
struct Object_1434B7D90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int, int, void*);
};
struct Object_1434B7D90_1
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    Object_1434B7D90_2* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    Object_1434B9590_2** p50;               // 0x50
    char c58;                               // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
};
struct Object_1434B7D90
{
    char _unk0x00[0x40];
};
struct Object_1433DE380
{
    char _unk0x00[0x40];
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B7D90_1* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x10];
    int n28;                                // 0x28
    char _unk0x2C[0x11C];
    Object_1434B9590_2* ap148[1];           // 0x148
    char _unk0x150[0x318];
    int n468;                               // 0x468
    char c46C;                              // 0x46C
    char c46D;                              // 0x46D
    char c46E;                              // 0x46E
    char _unk0x46F[0x1];
    Object_1434B7D90_3* p470;               // 0x470
    char _unk0x478[0x378];
    int n7F0;                               // 0x7F0
    int n7F4;                               // 0x7F4
};
struct Object_1434B9590_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1434B9590_2* p08;                // 0x08
    Object_1434B9590_2* p10;                // 0x10
    Object_1434B9590_2* p18;                // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x4];
    int n7C;                                // 0x7C
    unsigned char n80;                      // 0x80
    unsigned char n81;                      // 0x81
    unsigned char n82;                      // 0x82
};

void* sub_00000001433D9D10(Object_1433DE380*, unsigned int);   // 0x00000001433D9D10
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void* sub_00000001433DA2E0(void*, void*, int, int);   // 0x00000001433DA2E0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
bool Impl_1401417F0(void*, void*);   // 0x00000001433DD790
// iblis: differs the result is used here
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
char sub_00000001434B6CE0(int);   // 0x00000001434B6CE0
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340
void sub_00000001434B9410(Object_1434B9340*, int);   // 0x00000001434B9410
void sub_00000001434B9590(Object_1434B9340*, void*, Object_1434B9590_2*, Object_1434B9590_1*);   // 0x00000001434B9590
void* sub_00000001434B9B20(void*, int);   // 0x00000001434B9B20
void sub_00000001434B9C50(void*);   // 0x00000001434B9C50
char sub_00000001434BAE10(int);   // 0x00000001434BAE10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000145340FB0(unsigned int);   // 0x0000000145340FB0

// 0x00000001434B7D90
bool sub_00000001434B7D90(Object_1434B9340* pArg1, int nArg2)
{
    Object_1434B9590_2* pLocal1 = nullptr;
    char cLocal2 = 1;
    Object_1433DE4D0 tLocal3;
    Object_1433DE4D0 tLocal4;
    Object_1433DE380 tLocal5;
    Object_1434B7D90 tLocal6;
    Object_1434B9590_2* pLocal7;
    Object_1434B9590_2* pLocal8;
    Object_1434B9590_2* pLocal9;
    void* pLocal10;
    Object_1434B9590_2* pLocal11;
    Object_1434B9590_2* pLocal12;
    Object_1434B9590_2* pLocal13;
    Object_1434B9590_2* pLocal14;
    Object_1434B9590_2* pLocal15;
    Object_1434B9590_2* pLocal16;
    Object_1434B9590_2* pLocal17;
    Object_1434B9590_2* pLocal18;
    Object_1434B9590_2* pLocal19;
    Object_1434B9590_2* pLocal20;
    Object_1434B9590_2* pLocal21;
    Object_1434B9590_2* pLocal22;
    Object_1434B9590_2* pLocal23;
    Object_1434B9590_2* pLocal24;
    Object_1434B9590_2** pLocal25;
    Object_1434B9590_2* pLocal26;
    Object_1434B9590_2* pLocal27;
    unsigned int nLocal28;
    Object_1434B9590_2* pLocal29;
    char cLocal30;
    switch (nArg2)
    {
    case 10:
        sub_00000001434B9B20(pArg1, 7);
        ++pArg1->n7F0;
        break;
    case 13:
        pArg1->c46E = 1;
        break;
    case 8:
        sub_00000001434B9410(pArg1, 4);
        pLocal12 = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        pLocal24 = pLocal12;
        pLocal23 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 9);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal23->p10 = pLocal24;
        pLocal24->p08 = pLocal23;
        break;
    case 6:
        sub_00000001434B9410(pArg1, 4);
        pLocal11 = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        pLocal22 = pLocal11;
        pLocal21 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 8);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal21->p10 = pLocal22;
        pLocal22->p08 = pLocal21;
        break;
    case 11:
        sub_00000001434B9B20(pArg1, 15);
        break;
    case 9:
        sub_00000001434B9410(pArg1, 2);
        break;
    case 12:
        break;
    case 22:
        pLocal1 = pArg1->ap148[pArg1->n468 - 1];
        pLocal1->n70 = pArg1->n14;
        sub_00000001434B9B20(pArg1, 7);
        break;
    case 2:
        sub_00000001434B9410(pArg1, 1);
        pLocal20 = pArg1->ap148[pArg1->n468 - 2];
        pLocal27 = pArg1->ap148[pArg1->n468 - 1];
        pLocal29 = pArg1->ap148[pArg1->n468];
        pLocal29->n70 = pLocal20->n70;
        pLocal29->n74 = pArg1->n10;
        pArg1->p08->p20->Slot2(pLocal29->n70, pLocal29->n74, &pLocal29->n30);
        pLocal27->p10 = pLocal29;
        pLocal29->p08 = pLocal27;
        pArg1->p470->Slot5(&pLocal27->n30, pLocal27, pArg1->p08->p10);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
        {
            int nLocal31 = *pArg1->p08->p10;
            *pArg1->p08->p10 = 0;
            sub_00000001434B9340(pArg1, nLocal31);
        }
        pLocal19 = pLocal20;
        if (pLocal19)
            pLocal10 = sub_000000014349D5F0(pLocal19, 1);
        else
            pLocal10 = nullptr;
        pArg1->n468 -= 3;
        break;
    case 3:
        sub_00000001434B9410(pArg1, 1);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        (void)(pArg1->n468 == 1 || (_wassert((wchar_t const*)L"fNodeStackPtr == 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbiscan.cpp", 331), 0));
        pLocal26 = pArg1->ap148[pArg1->n468];
        if (pArg1->c46D)
        {
            Object_1434B9590_2* pLocal32 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 6);
            Object_1434B9590_2* pLocal33 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 8);
            if (sub_00000001434B6CE0(*pArg1->p08->p10))
                break;
            pArg1->n468 -= 2;
            pLocal33->p10 = pLocal26;
            pLocal33->p18 = pLocal32;
            pArg1->ap148[pArg1->n468] = pLocal33;
            pLocal32->n7C = pArg1->n7F0;
            pLocal32->n80 = 1;
            pLocal26 = pLocal33;
        }
        pLocal26->n81 = 1;
        if (pArg1->p08->c58 && !pArg1->c46E)
            pLocal26->n82 = 1;
        pLocal25 = pArg1->c46C ? (Object_1434B9590_2**)(&pArg1->p08->n38) : pArg1->p08->p50;
        if (*pLocal25)
        {
            Object_1434B9590_2* pLocal34 = pArg1->ap148[pArg1->n468];
            Object_1434B9590_2* pLocal35 = *pLocal25;
            Object_1434B9590_2* pLocal36 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 9);
            if (sub_00000001434B6CE0(*pArg1->p08->p10))
                break;
            pLocal36->p10 = pLocal35;
            pLocal35->p08 = pLocal36;
            pLocal36->p18 = pLocal34;
            pLocal34->p08 = pLocal36;
            *pLocal25 = pLocal36;
        }
        else
            *pLocal25 = pArg1->ap148[pArg1->n468];
        pArg1->c46C = 0;
        pArg1->c46D = 0;
        pArg1->c46E = 0;
        pArg1->n468 = 0;
        break;
    case 18:
        sub_00000001434B9340(pArg1, 0x10203);
        cLocal2 = 0;
        break;
    case 31:
        sub_00000001434B9340(pArg1, 0x10203);
        break;
    case 28:
        pLocal9 = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        pLocal18 = pLocal9;
        pLocal17 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 11);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal17->p10 = pLocal18;
        pLocal18->p08 = pLocal17;
        break;
    case 29:
        pLocal8 = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        pLocal16 = pLocal8;
        pLocal15 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 12);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal15->p10 = pLocal16;
        pLocal16->p08 = pLocal15;
        break;
    case 30:
        pLocal7 = pArg1->ap148[pArg1->n468];
        --pArg1->n468;
        pLocal14 = pLocal7;
        pLocal13 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 10);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal13->p10 = pLocal14;
        pLocal14->p08 = pLocal13;
        break;
    case 17:
        pLocal1 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 0);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        sub_00000001434B9590(pArg1, sub_00000001433D9D10(&tLocal5, pArg1->n28), pLocal1, nullptr);
        sub_00000001433DA3A0(&tLocal5);
        pLocal1->n70 = pArg1->n10;
        pLocal1->n74 = pArg1->n14;
        pArg1->p08->p20->Slot2(pLocal1->n70, pLocal1->n74, &pLocal1->n30);
        break;
    case 1:
        pLocal1 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 0);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        sub_00000001434B9590(pArg1, sub_00000001433D9EE0(&tLocal4, 1, (unsigned short*)L"any", 3), pLocal1, nullptr);
        sub_00000001433DA3A0(&tLocal4);
        pLocal1->n70 = pArg1->n10;
        pLocal1->n74 = pArg1->n14;
        pArg1->p08->p20->Slot2(pLocal1->n70, pLocal1->n74, &pLocal1->n30);
        break;
    case 21:
        pLocal1 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 4);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal1->n7C = pArg1->n7F0;
        pLocal1->n70 = pArg1->n10;
        pLocal1->n74 = pArg1->n14;
        pArg1->p08->p20->Slot2(pLocal1->n70, pLocal1->n74, &pLocal1->n30);
        pArg1->c46D = 1;
        break;
    case 23:
        pLocal1 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 5);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal1->n7C = 0;
        pLocal1->n70 = pArg1->n10;
        pLocal1->n74 = pArg1->n14;
        break;
    case 25:
        pLocal1 = pArg1->ap148[pArg1->n468];
        nLocal28 = sub_0000000145340FB0(pArg1->n28);
        (void)(nLocal28 < 10 || (_wassert((wchar_t const*)L"v < 10", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbiscan.cpp", 523), 0));
        pLocal1->n7C = pLocal1->n7C * 10 + nLocal28;
        break;
    case 27:
        pLocal1 = pArg1->ap148[pArg1->n468];
        pLocal1->n74 = pArg1->n14;
        pArg1->p08->p20->Slot2(pLocal1->n70, pLocal1->n74, &pLocal1->n30);
        break;
    case 26:
        sub_00000001434B9340(pArg1, 0x1020D);
        cLocal2 = 0;
        break;
    case 15:
        pArg1->n7F4 = pArg1->n10;
        break;
    case 14:
        sub_00000001433DA2E0(&tLocal6, pArg1->p08->p20, pArg1->n7F4, pArg1->n10 - pArg1->n7F4);
        cLocal30 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal3, 1, (unsigned short*)L"chain", 5));
        sub_00000001433DA3A0(&tLocal3);
        if (cLocal30)
            pArg1->p08->c58 = 1;
        else
        {
            Object_1433DE4D0 tLocal37;
            char cLocal38 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal37, 1, (unsigned short*)L"LBCMNoChain", 11));
            sub_00000001433DA3A0(&tLocal37);
            if (cLocal38)
                pArg1->p08->n59 = 1;
            else
            {
                Object_1433DE4D0 tLocal39;
                char cLocal40 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal39, 1, (unsigned short*)L"forward", 7));
                sub_00000001433DA3A0(&tLocal39);
                if (cLocal40)
                    pArg1->p08->p50 = (Object_1434B9590_2**)(&pArg1->p08->n30);
                else
                {
                    Object_1433DE4D0 tLocal41;
                    char cLocal42 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal41, 1, (unsigned short*)L"reverse", 7));
                    sub_00000001433DA3A0(&tLocal41);
                    if (cLocal42)
                        pArg1->p08->p50 = (Object_1434B9590_2**)(&pArg1->p08->n38);
                    else
                    {
                        Object_1433DE4D0 tLocal43;
                        char cLocal44 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal43, 1, (unsigned short*)L"safe_forward", 12));
                        sub_00000001433DA3A0(&tLocal43);
                        if (cLocal44)
                            pArg1->p08->p50 = (Object_1434B9590_2**)(&pArg1->p08->n40);
                        else
                        {
                            Object_1433DE4D0 tLocal45;
                            char cLocal46 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal45, 1, (unsigned short*)L"safe_reverse", 12));
                            sub_00000001433DA3A0(&tLocal45);
                            if (cLocal46)
                                pArg1->p08->p50 = (Object_1434B9590_2**)(&pArg1->p08->n48);
                            else
                            {
                                Object_1433DE4D0 tLocal47;
                                char cLocal48 = Impl_1401417F0(&tLocal6, sub_00000001433D9EE0(&tLocal47, 1, (unsigned short*)L"lookAheadHardBreak", 18));
                                sub_00000001433DA3A0(&tLocal47);
                                if (cLocal48)
                                    pArg1->p08->n5A = 1;
                                else
                                    sub_00000001434B9340(pArg1, 0x1020C);
                            }
                        }
                    }
                }
            }
        }
        sub_00000001433DA3A0(&tLocal6);
        break;
    case 16:
        pArg1->c46C = 1;
        break;
    case 24:
        pLocal1 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 2);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        pLocal1->n70 = pArg1->n10;
        break;
    case 4:
        pLocal1 = pArg1->ap148[pArg1->n468];
        if (!pLocal1 || pLocal1->n00 != 2)
        {
            sub_00000001434B9340(pArg1, 0x10200);
            break;
        }
        pLocal1->n74 = pArg1->n10;
        pArg1->p08->p20->Slot2(pLocal1->n70 + 1, pLocal1->n74, &pLocal1->n30);
        pLocal1->p10 = (Object_1434B9590_2*)pArg1->p470->Slot4(&pLocal1->n30);
        break;
    case 0:
        pLocal1 = pArg1->ap148[pArg1->n468];
        if (!pLocal1->p10)
        {
            sub_00000001434B9340(pArg1, 0x10209);
            cLocal2 = 0;
        }
        break;
    case 7:
        break;
    case 19:
        sub_00000001434B9340(pArg1, 0x10205);
        cLocal2 = 0;
        break;
    case 5:
        cLocal2 = 0;
        break;
    case 20:
        sub_00000001434B9C50(pArg1);
        break;
    default:
        sub_00000001434B9340(pArg1, 0x10200);
        cLocal2 = 0;
    }
    return cLocal2 && sub_00000001434BAE10(*pArg1->p08->p10) ? true : false;
}
