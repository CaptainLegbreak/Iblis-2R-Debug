// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_1434B7680;
struct Object_1434B7680_1;
struct Object_1434B7680_2;
struct Object_1434B7680_3;
struct Object_1434B9340;
struct Object_1434B9590_1;
struct Object_1434B9590_2;
struct Object_1434B7680_3
{
    char _unk0x00[0x10];
    Object_1434B9590_2* p10;                // 0x10
};
struct Object_1434B7680_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
    char _unk0x08[0x50];
};
struct Object_1434B7680_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char c07;                               // 0x07
};
struct Object_1434B7680
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    int* p10;                               // 0x10
    char _unk0x18[0x18];
    void* p30;                              // 0x30
    Object_1434B7680_3* p38;                // 0x38
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B7680* p08;                  // 0x08
    char _unk0x10[0x18];
    int n28;                                // 0x28
    char c2C;                               // 0x2C
    char _unk0x2D[0x4B];
    unsigned short an78[1];                 // 0x78
    char _unk0x7A[0xC6];
    int n140;                               // 0x140
    char _unk0x144[0x324];
    int n468;                               // 0x468
    char _unk0x46C[0x14];
    Object_1434B7680_2 at480[1];            // 0x480
};
struct Object_1434B9590_2
{
    char _unk0x00[0x8];
    Object_1434B7680_3* p08;                // 0x08
};

extern void* g_0000000148202D20[];   // 0x0000000148202D20
void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_00000001434B6CE0(int);   // 0x00000001434B6CE0
void sub_00000001434B7480(void*, void*);   // 0x00000001434B7480
char sub_00000001434B7D90(void*, int);   // 0x00000001434B7D90
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340
void sub_00000001434B9590(Object_1434B9340*, void*, Object_1434B9590_2*, Object_1434B9590_1*);   // 0x00000001434B9590
void* sub_00000001434B9B20(void*, int);   // 0x00000001434B9B20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434B7680
void sub_00000001434B7680(Object_1434B9340* pArg1)
{
    if (sub_00000001434B6CE0(*pArg1->p08->p10))
        return;
    unsigned short nLocal1 = 1;
    sub_00000001434B7480(pArg1, &pArg1->n28);
    for (;;)
    {
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            break;
        if (!nLocal1)
            break;
        Object_1434B7680_1* pLocal2 = (Object_1434B7680_1*)(&g_0000000148202D20[(unsigned long long)(unsigned int)nLocal1]);
        for (;;)
        {
            if (pLocal2->n04 < 127 && !pArg1->c2C && pLocal2->n04 == pArg1->n28)
                break;
            if (pLocal2->n04 == 255)
                break;
            if (pLocal2->n04 == 254 && pArg1->c2C)
                break;
            if (pLocal2->n04 == 253 && pArg1->c2C && (pArg1->n28 == 80 || pArg1->n28 == 112))
                break;
            if (pLocal2->n04 == 252 && pArg1->n28 == -1)
                break;
            if (pLocal2->n04 >= 128 && pLocal2->n04 < 240 && !pArg1->c2C && pArg1->n28 != -1)
            {
                (void)(pLocal2->n04 - 128 < 10 || (_wassert((wchar_t const*)L"(tableEl->fCharClass-128) < (int32_t)(sizeof(fRuleSets)/sizeof((fRuleSets)[0]))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbiscan.cpp", 0x41E), 0));
                if ((&pArg1->at480[pLocal2->n04 - 128])->Slot6(pArg1->n28))
                    break;
            }
            ++pLocal2;
        }
        if (pArg1->p08->p08)
            sub_000000014054C360(pArg1->p08->p08, (void*)"scan");
        if (!sub_00000001434B7D90(pArg1, pLocal2->n00))
            break;
        if (pLocal2->n06)
        {
            ++pArg1->n140;
            if (pArg1->n140 >= 100)
            {
                sub_00000001434B9340(pArg1, 0x10200);
                --pArg1->n140;
            }
            pArg1->an78[pArg1->n140] = (unsigned short)pLocal2->n06;
        }
        if (pLocal2->c07)
            sub_00000001434B7480(pArg1, &pArg1->n28);
        if (pLocal2->n05 != 255)
            nLocal1 = (unsigned short)pLocal2->n05;
        else
        {
            nLocal1 = pArg1->an78[pArg1->n140];
            --pArg1->n140;
            if (pArg1->n140 < 0)
            {
                sub_00000001434B9340(pArg1, 0x10200);
                ++pArg1->n140;
            }
        }
    }
    if (sub_00000001434B6CE0(*pArg1->p08->p10))
        return;
    if (!pArg1->p08->p30)
    {
        sub_00000001434B9340(pArg1, 0x10203);
        return;
    }
    if (!pArg1->p08->p38)
    {
        Object_1434B7680_3* pLocal3 = (Object_1434B7680_3*)sub_00000001434B9B20(pArg1, 10);
        pArg1->p08->p38 = pLocal3;
        Object_1434B9590_2* pLocal4 = (Object_1434B9590_2*)sub_00000001434B9B20(pArg1, 0);
        if (sub_00000001434B6CE0(*pArg1->p08->p10))
            return;
        Object_1433DE4D0 tLocal5;
        sub_00000001434B9590(pArg1, sub_00000001433D9EE0(&tLocal5, 1, (unsigned short*)L"any", 3), pLocal4, nullptr);
        sub_00000001433DA3A0(&tLocal5);
        pArg1->p08->p38->p10 = pLocal4;
        pLocal4->p08 = pArg1->p08->p38;
        pArg1->n468 -= 2;
    }
}
