

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_143362D60;
struct Object_143365820;
struct Object_143365820_1;
struct Object_1433C2E20;
struct Object_1433C2E20_1;
struct Target_143362DD0;
struct Object_143363630;
struct Object_143363630_1;
struct Object_143363630_2;
struct Object_143363630_3;
struct Object_143363630_4;
struct Object_143363630_5;
struct Object_143363630_6;
struct Object_143363630_7;
struct Object_143363630_8;
struct Object_143363630
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    void* p68;                          // 0x68
};
#pragma pack(push, 1)
struct Object_143363630_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14, _unk0x18;
};
#pragma pack(pop)
struct Object_143363630_2
{
    long long _unk0x00[7];
};
struct Object_143363630_3
{
    void* p00;                          // 0x00
};
struct Object_143363630_4
{
    Object_143363630_4() = default; Object_143363630_4(int);
    int n00, n04, n08, n0C, n10, n14;
};
struct Object_143363630_5
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x38];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x220];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_143363630_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x23];
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    void* p40;                          // 0x40
};
struct Object_143363630_7
{
        int n00;                                 float f04;                               unsigned char n08;                       char _unk0x09[0xF];     unsigned long long n18;                  char _unk0x20[0x8]; 
};
struct Object_143363630_8
{
    void* p00;                          // 0x00
};
struct Interface_143363630
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*, int, int, void*);
    virtual void vf26();
    virtual int vf27(void*, int, void*, int, void*, void*, void*);
};

extern char g_00000001481AB080[];   // 0x00000001481AB080
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D930(void*);   // 0x000000014101D930
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432B1720(int);   // 0x00000001432B1720
void sub_00000001432B3BE0(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
int sub_0000000143364E40(unsigned char, unsigned char);   // 0x0000000143364E40
void* sub_0000000143365820(void*, Object_143365820_1*, void*, Object_143365820*, unsigned char);   // 0x0000000143365820
// iblis: differs the caller passes 1 byte
void* sub_000000014336DB50(void*);   // 0x000000014336DB50
void* sub_00000001433867D0(void*, int);   // 0x00000001433867D0
void sub_000000014338B7B0(void*, void*);   // 0x000000014338B7B0
void sub_000000014339FA40(void*, void*, void*, void*);   // 0x000000014339FA40
void sub_00000001433C2E20(void*, Object_1433C2E20_1*, Object_1433C2E20*);   // 0x00000001433C2E20
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143363630
void* sub_0000000143363630(Object_143363630_5* pArg1, Object_143363630_3* pArg2, Object_143363630_6* pArg3, unsigned char nArg4, Object_143363630* pArg5, unsigned char nArg6)
{
    sub_00000001432B3BE0((Object_1432B3BE0*)(&pArg5->n18), (Object_1432B3BE0_1*)pArg3);
    Object_143363630_1 tLocal1;
    sub_000000014101D930(&tLocal1.n10);
    Object_143363630_2 tLocal2;
    sub_0000000143365820(&tLocal1, (Object_143365820_1*)(&tLocal2), &tLocal1.n10, (Object_143365820*)pArg3, 0);
    if (!sub_000000014101F7F0((unsigned char*)(&tLocal1)))
    {
        pArg2->p00 = tLocal1.p00;
        return pArg2;
    }
    sub_00000001433C2E20(pArg1, (Object_1433C2E20_1*)pArg5, (Object_1433C2E20*)(&tLocal1.n10));
    Object_143363630_4 tLocal3;
    tLocal3.n00 = 1;
    tLocal3.n04 = 0;
    tLocal3.n08 = 0;
    tLocal3.n0C = 1;
    tLocal3.n10 = 1;
    int nLocal4 = 0;
    if (pArg1->pA8)
    {
        sub_00000001433867D0(&nLocal4, 0x1000);
    }
    int nLocal5 = sub_0000000143364E40(pArg3->n08, nArg4);
    tLocal1.p08 = 0;
    Object_143363630_7 tLocal6;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg3->n04, 4)))
    {
        tLocal1.p08 = &tLocal6;
        tLocal6.n00 = ((int*)((void*)""))[(unsigned int)pArg3->n08];
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(pArg3->n08), 32)))
        {
            tLocal6.f04 = pArg3->f2C;
            tLocal6.n08 = pArg3->n30;
        }
        else
        {
            sub_000000014331B0A0(&tLocal6.f04, &pArg3->f2C, (void*)4);
        }
    }
    int nLocal7 = ((Interface_143363630*)pArg1->p68)->vf27(&tLocal3, nLocal4, &tLocal2, nLocal5, tLocal1.p08, g_00000001481AB080, sub_000000014336DB50(&pArg5->p10));
    if (nLocal7 < 0)
    {
        void* pLocal8;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::InitTexture", ((Object_143363630_8*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal8, nLocal7))->p00, (void*)"CreateCommittedResource Failed");
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pArg5->p10, (char const*)pArg3->p40);
    if (nArg6)
    {
        ((Interface_143363630*)pArg1->p68)->vf25(&tLocal6.n18, 0, 1, &tLocal2);
        sub_000000014339FA40(&pArg5->n28, pArg5->p10, (void*)tLocal6.n18, 0);
        sub_000000014338B7B0(&pArg1->n2D0, &pArg5->n28);
        pArg5->p68 = &pArg5->n28;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
