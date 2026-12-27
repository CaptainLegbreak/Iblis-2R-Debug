// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432E9860;
struct pmBufferDesc;
struct Object_143362D60;
struct Object_143365730;
struct Object_143365730_1;
struct Target_143362DD0;
struct Object_143357C30;
struct Object_143357C30_1;
struct Object_143357C30_2;
struct Object_143357C30_3;
struct Object_143357C30_4;
struct Object_143357C30_5;
struct Object_143357C30_6;
struct Object_143357C30_7;
struct Object_143357C30_8;
struct Object_143357C30_9;
struct Object_143357C30
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x50];
    void* p68;                              // 0x68
    char _unk0x70[0x38];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x220];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_143357C30_1
{
    void* _unk0x00[3];
};
struct Object_143357C30_2
{
    void* _unk0x00[2];
};
struct Object_143357C30_3
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
};
struct Object_143357C30_4
{
    long long _unk0x00[7];
};
struct Object_143357C30_5
{
    void* p00;                              // 0x00
};
struct Object_143357C30_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
};
struct Object_143357C30_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_143357C30_8
{
    void* p00;                              // 0x00
};
struct Object_143357C30_9
{
    void* p00;                              // 0x00
};
struct Interface_143357C30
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
struct Interface_143357C30_1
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
    virtual void* vf11();
};

extern char g_00000001481A4BE8[];   // 0x00000001481A4BE8
extern char g_00000001481AB080[];   // 0x00000001481AB080
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedBufferDesc {
void Pack(Object_1432E9860*, pmBufferDesc*);   // 0x00000001432E9860
}
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_0000000143365730(Object_14101D360*, Object_143365730*, Object_143365730_1*);   // 0x0000000143365730
void* sub_000000014336DB50(void*);   // 0x000000014336DB50
void* sub_000000014336DD60(void*);   // 0x000000014336DD60
void sub_0000000143377100(void*, void*);   // 0x0000000143377100
void* sub_0000000143378D60(void*, void*, void*);   // 0x0000000143378D60
void sub_000000014337F0E0(void*);   // 0x000000014337F0E0
void* sub_00000001433867D0(void*, int);   // 0x00000001433867D0
void sub_000000014338B7B0(void*, void*);   // 0x000000014338B7B0
void sub_0000000143391A80(void*);   // 0x0000000143391A80
void sub_000000014339FA40(void*, void*, void*, void*);   // 0x000000014339FA40

extern int g_00000001481A4BF8[];   // 0x00000001481A4BF8

// 0x0000000143357C30
void* sub_0000000143357C30(Object_143357C30* pArg1, Object_143357C30_5* pArg2, Object_143357C30_7* pArg3, unsigned char nArg4, Object_143357C30_9* pArg5)
{
    Object_143357C30_3* pLocal1 = (Object_143357C30_3*)sub_000000014336DD60(pArg1->p10);
    Object_143357C30_2 tLocal3;
    Object_143357C30_1 tLocal2;
    sub_0000000143377100(&tLocal2, sub_0000000143378D60(&tLocal3, pArg1, &pLocal1));
    pmPackedBufferDesc::Pack((Object_1432E9860*)(&pLocal1->n20), (pmBufferDesc*)pArg3);
    void* pLocal4;
    Object_143357C30_4 tLocal5;
    sub_0000000143365730((Object_14101D360*)(&pLocal4), (Object_143365730*)(&tLocal5), (Object_143365730_1*)pArg3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal4)))
    {
        pArg2->p00 = pLocal4;
        sub_000000014337F0E0(&tLocal2);
        return pArg2;
    }
    Object_143357C30_6 tLocal6;
    tLocal6.n00 = ((int*)g_00000001481A4BE8)[(unsigned int)pArg3->n00];
    tLocal6.n04 = 0;
    tLocal6.n08 = 0;
    tLocal6.n0C = 1;
    tLocal6.n10 = 1;
    int nLocal7 = 0;
    if (pArg1->pA8)
    {
        sub_00000001433867D0(&nLocal7, 0x1000);
    }
    int nLocal8 = g_00000001481A4BF8[(unsigned int)nArg4];
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg3->n04, 256)))
    {
        nLocal8 = 0x400000;
    }
    int nLocal9 = ((Interface_143357C30*)pArg1->p68)->vf27(&tLocal6, nLocal7, &tLocal5, nLocal8, 0, g_00000001481AB080, sub_000000014336DB50(&pLocal1->p10));
    if (nLocal9 < 0)
    {
        void* pLocal10;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateBuffer", ((Object_143357C30_8*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal10, nLocal9))->p00, (void*)"CreateCommittedResource Failed");
        sub_000000014337F0E0(&tLocal2);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal1->p10, (char const*)pArg3->p18);
    pLocal1->p18 = ((Interface_143357C30_1*)pLocal1->p10)->vf11();
    ((Interface_143357C30*)pArg1->p68)->vf25(&tLocal6.p18, 0, 1, &tLocal5);
    sub_000000014339FA40(&pLocal1->n28, pLocal1->p10, tLocal6.p18, 0);
    sub_000000014338B7B0(&pArg1->n2D0, &pLocal1->n28);
    pLocal1->p68 = &pLocal1->n28;
    pArg5->p00 = pLocal1;
    sub_0000000143391A80(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F0E0(&tLocal2);
    return pArg2;
}
