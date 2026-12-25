// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435B1FE0;
struct Object_1435B1FE0_1;
struct Object_1435B2F20;
struct Object_1435B1FE0_1
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};
struct Object_1435B1FE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1435B2F20
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05;
    short _unk0x06;
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
    int _unk0x14;
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int _unk0x3C;
    void* p40;                              // 0x40
    void* _unk0x48[1];
    unsigned char n50;                      // 0x50
    char _unk0x51;
    short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
};

void* sub_0000000143537330();   // 0x0000000143537330
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void* sub_00000001435B2F20(Object_1435B2F20*);   // 0x00000001435B2F20
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001435FE1A0(void*, int, void*);   // 0x00000001435FE1A0
int sub_00000001435FE6A0(void*, void*);   // 0x00000001435FE6A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B1FE0
unsigned char sub_00000001435B1FE0(Object_1435B1FE0_1* pArg1, Object_1435B1FE0* pArg2)
{
    Object_1435B2F20 tLocal1;
    sub_00000001435B2F20(&tLocal1);
    tLocal1.p18 = pArg2->p00;
    tLocal1.p30 = sub_0000000143537330();
    tLocal1.n38 = 16;
    tLocal1.n00 = pArg2->n1C;
    tLocal1.p20 = pArg2->p30;
    tLocal1.p28 = pArg2->p38;
    tLocal1.p40 = pArg2->p28;
    tLocal1.n50 = pArg2->n20;
    if (pArg2->n18 > 0)
    {
        tLocal1.n04 = pArg2->n08;
        tLocal1.p08 = pArg2->p10;
        tLocal1.n10 = pArg2->n18;
    }
    int nLocal2 = sub_00000001435FE1A0(&pArg1->pA8, 0, &tLocal1);
    if (nLocal2 != 0)
    {
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp", 52, (char const*)"Failed to open static container at '%s'. Error (%u): %s", pArg2->p00, nLocal2, sub_00000001435F0750(nLocal2));
        return sub_000000014357A330(nLocal2);
    }
    sub_00000001435FE6A0(pArg1->pA8, nullptr);
    return 0;
}
