// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432EDE60_1;
struct Object_1432EE0C0;
struct Object_1432EE0C0_5;
struct Object_1432F6BD0;
struct Object_1432F93B0;
struct Object_1433B7C70;
struct Object_1433B7C70_2;
struct Object_1432ED590;
struct Object_1432ED590_1;
struct Object_1432ED590_2;
struct Object_1432ED590_3;
struct Object_1432ED590_4;
struct Object_1432ED590_5;
struct Object_1432ED590_6;
struct Object_1432ED590_7;
struct Object_1432ED590_8;
struct Object_1432ED590_9;
struct Object_1432ED590
{
    char _unk0x00[0x20];
    Object_1432ED590_5* p20;            // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x18];
    void* p80;                          // 0x80
    char _unk0x88[0x38];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xB7];
    int n178;                           // 0x178
    char _unk0x17C[0xFC];
    int n278;                           // 0x278
    char _unk0x27C[0x4];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x33];
    int n2B4;                           // 0x2B4
    char _unk0x2B8[0x18];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x1DF];
    unsigned char n4B0;                 // 0x4B0
    unsigned char n4B1;                 // 0x4B1
    char _unk0x4B2[0x26];
    unsigned char n4D8;                 // 0x4D8
    char _unk0x4D9[0xF];
    unsigned char n4E8;                 // 0x4E8
    char _unk0x4E9[0x5F];
    unsigned char n548;                 // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                 // 0x550
    char _unk0x551[0x7];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x7];
    unsigned char n560;                 // 0x560
};
struct Object_1432ED590_1
{
    void* p00;                          // 0x00
};
struct Object_1432ED590_2
{
    long long _unk0x00[55];
};
struct Object_1432ED590_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1432ED590_4
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0xDC];
    int n100;                           // 0x100
    int n104;                           // 0x104
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    unsigned char n111;                 // 0x111
};
struct Object_1432ED590_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1432ED590_6
{
    void* p00;                          // 0x00
};
struct Object_1432ED590_7
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
};
struct Object_1432ED590_8
{
    void* p00;                          // 0x00
};
struct Object_1432ED590_9
{
    void* p00;                          // 0x00
};
struct Interface_1432ED590
{
    virtual void vf0(void*, void*);
};
struct Interface_1432ED590_1
{
    virtual int vf0(void*, void*);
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual int vf33(int, void*, int);
};
struct Interface_1432ED590_2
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
    virtual int vf12(int);
};

extern char g_00000001481A3A58[];   // 0x00000001481A3A58
extern char g_00000001481A3A70[];   // 0x00000001481A3A70
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432EBAF0(void*, void*, void*, void*, void*);   // 0x00000001432EBAF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432EDE60(Object_1432EDE60_1*);   // 0x00000001432EDE60
void* sub_00000001432EE0C0(Object_1432EE0C0*, Object_1432EE0C0_5*, unsigned int, void*);   // 0x00000001432EE0C0
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void* sub_00000001432F93B0(Object_1432F93B0*);   // 0x00000001432F93B0
void* sub_0000000143302D40(void*);   // 0x0000000143302D40
void* sub_0000000143302D50(void*);   // 0x0000000143302D50
void sub_00000001433B7C70(Object_1433B7C70_2*, Object_1433B7C70*, unsigned char, void*, int);   // 0x00000001433B7C70
void sub_00000001433B8BF0(void*, void*, int);   // 0x00000001433B8BF0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143796820(void*);   // 0x0000000143796820

// 0x00000001432ED590
void* sub_00000001432ED590(Object_1432ED590* pArg1, Object_1432ED590_1* pArg2, void* pArg3, Object_1432ED590_4* pArg4, Object_1432ED590_3* pArg5)
{
    sub_000000014378F650(&pArg1->n30);
    void* pLocal1;
    sub_00000001432EBAF0(pArg1->p20, &pLocal1, pArg3, pArg5, &pArg1->n38);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    *(Object_1432ED590_2*)(&pArg1->nC0) = *(Object_1432ED590_2*)(&pArg5->n10);
    pArg1->n278 = pArg1->n178;
    if (pArg4->n110)
    {
        sub_00000001433B7C70((Object_1433B7C70_2*)(&pArg1->n2D0), (Object_1433B7C70*)(&pArg1->p20->n48), pArg4->n111, pArg4->p108, pArg4->n104);
        sub_00000001433B8BF0(&pArg1->n2D0, pArg1->p58, pArg4->n100);
    }
    ((Interface_1432ED590*)pArg1->p80)->vf0(g_00000001481A3A58, sub_0000000143302D40(&pArg1->n280));
    pArg1->n2B4 = pArg4->n20;
    void* pLocal2 = 0;
    int nLocal3 = ((Interface_1432ED590_1*)pArg1->p58)->vf0(g_00000001481A3A70, sub_0000000143302D50(&pLocal2));
    if (nLocal3 >= 0)
    {
        nLocal3 = ((Interface_1432ED590_2*)pLocal2)->vf12(pArg4->n20);
        ((Interface_1432ED590_2*)pLocal2)->vf2();
        if (nLocal3 < 0)
        {
            void* pLocal4;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::Init", ((Object_1432ED590_6*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal4, nLocal3))->p00, (void*)"SetMaximumFrameLatency Failed");
            return pArg2;
        }
    }
    if (pArg1->p60)
    {
        Object_1432ED590_7 tLocal5 = {};
        if (((Interface_1432ED590_1*)pArg1->p58)->vf33(5, &tLocal5, 56) >= 0)
        {
            pArg1->n4B0 = tLocal5.n24 != 0 ? 1 : 0;
            pArg1->n4B1 = tLocal5.n20 != 0 ? 1 : 0;
        }
    }
    sub_00000001432EDE60((Object_1432EDE60_1*)pArg1);
    void* pLocal6;
    pLocal1 = ((Object_1432ED590_8*)sub_00000001432EE0C0((Object_1432EE0C0*)pArg1, (Object_1432EE0C0_5*)(&pLocal6), pArg4->n10, pArg4->p18))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    if (pArg1->n4D8)
    {
        sub_000000014378F650(&pArg1->n548);
        sub_0000000143796820(&pArg1->n550);
        sub_000000014378F650(&pArg1->n558);
        sub_0000000143796820(&pArg1->n560);
        int nLocal7 = sub_000000014378F7B0(&pArg1->n4E8, (void*)sub_00000001432F93B0, pArg1, 0x100000);
        if (!sub_000000014033AD30(&nLocal7))
        {
            void* pLocal9;
            void* pLocal8 = &pLocal9;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::Init", ((Object_1432ED590_9*)sub_000000014101D360((Object_14101D360*)pLocal8, 1))->p00, (void*)"bcCreateThread Failed");
            return pArg2;
        }
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
