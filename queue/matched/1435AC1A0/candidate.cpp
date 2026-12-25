// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC1A0;
struct Object_1435AC1A0_1;
struct Object_1435AE600;
struct Object_1435AC1A0_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x7];
    bool bD8;                               // 0xD8
};
struct Object_1435AC1A0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
};
struct Object_1435AE600
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* _unk0x20[8];
};

void* sub_0000000143537330();   // 0x0000000143537330
void* sub_00000001435428C0(void*, void*);   // 0x00000001435428C0
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435AD960(void*);   // 0x00000001435AD960
void* sub_00000001435AE600(Object_1435AE600*);   // 0x00000001435AE600
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001435F15F0(void*, void*, int, void*);   // 0x00000001435F15F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AC1A0
unsigned char sub_00000001435AC1A0(Object_1435AC1A0_1* pArg1, Object_1435AC1A0* pArg2)
{
    if (!pArg2->p00)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 34, (char const*)"Storage directory is required to initialize the dynamic container.");
        return 3;
    }
    sub_00000001435428C0(&pArg1->nB0, pArg2->p00);
    pArg1->bD8 = pArg2->n08 == 1;
    Object_1435AE600 tLocal1;
    sub_00000001435AE600(&tLocal1);
    tLocal1.n00 = pArg2->n18;
    tLocal1.n04 = 1023;
    tLocal1.p08 = sub_0000000143537330();
    tLocal1.n10 = 16;
    tLocal1.p18 = pArg2->p10;
    int nLocal2 = 0;
    switch (pArg2->n08)
    {
    case 1:
        nLocal2 = 2;
        break;
    case 2:
        nLocal2 = 5;
    }
    int nLocal3 = sub_00000001435F15F0(&pArg1->nD0, pArg2->p00, nLocal2, &tLocal1);
    if (nLocal3 != 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 70, (char const*)"Failed to open dynamic container at '%s'. Error (%u): %s", pArg2->p00, nLocal3, sub_00000001435F0750(nLocal3));
        if (nLocal3 == 9)
            sub_00000001435AD960(pArg1);
        return sub_000000014357A330(nLocal3);
    }
    return 0;
}
