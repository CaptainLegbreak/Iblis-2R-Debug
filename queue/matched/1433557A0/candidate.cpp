// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433563E0;
struct Object_1433563E0_5;
struct Object_143362D60;
struct Object_14339FA90;
struct Object_1433B7C70;
struct Object_1433B7C70_2;
struct Object_1433B8A50;
struct Object_1433BE690;
struct Object_1433BE690_1;
struct Object_1433BE690_2;
struct Object_1433557A0;
struct Object_1433557A0_1;
struct Object_1433557A0_2;
struct Object_1433557A0_3;
struct Object_1433557A0_4;
struct Object_1433557A0_5;
struct Object_1433557A0_6;
struct Object_1433557A0_7;
struct Object_1433557A0_8;
struct Object_1433557A0_9;
struct Object_1433557A0_10;
struct Object_1433557A0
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
struct Object_1433557A0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    Object_1433557A0_2* p30;            // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    void* p58;                          // 0x58
    char _unk0x60[0x8];
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
    char _unk0x80[0x18];
    void* p98;                          // 0x98
    char _unk0xA0[0x40];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xB7];
    int n198;                           // 0x198
    char _unk0x19C[0xFC];
    int n298;                           // 0x298
    char _unk0x29C[0x34];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x1D7];
    int n4A8;                           // 0x4A8
    char _unk0x4AC[0x6EC];
    unsigned char nB98;                 // 0xB98
};
struct Object_1433557A0_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3F];
    void* pD0;                          // 0xD0
};
struct Object_1433557A0_3
{
    void* p00;                          // 0x00
};
struct Object_1433557A0_4
{
    long long _unk0x00[55];
};
struct Object_1433557A0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1433557A0_6
{
    void* p00;                          // 0x00
};
struct Object_1433557A0_7
{
    int n00;                            // 0x00
};
struct Object_1433557A0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1433557A0_9
{
    void* p00;                          // 0x00
};
struct Object_1433557A0_10
{
    void* p00;                          // 0x00
};
struct Interface_1433557A0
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
    virtual int vf13(int, void*, int);
};
struct Interface_1433557A0_1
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

extern char g_00000001481A3A70[];   // 0x00000001481A3A70
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_0000000143302D50(void*);   // 0x0000000143302D50
bool sub_0000000143340EF0(void*);   // 0x0000000143340EF0
void sub_0000000143356100(void*);   // 0x0000000143356100
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433563E0(Object_1433563E0*, Object_1433563E0_5*, unsigned int, void*);   // 0x00000001433563E0
namespace pm_dx12 { namespace Device {
void* CreateResources(void*, void*);   // 0x0000000143356920
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
int sub_000000014339FA90(Object_14339FA90*, void*, void*, int, void*, int);   // 0x000000014339FA90
void sub_00000001433B7C70(Object_1433B7C70_2*, Object_1433B7C70*, unsigned char, void*, int);   // 0x00000001433B7C70
unsigned char sub_00000001433B8A50(Object_1433B8A50*, void*, int);   // 0x00000001433B8A50
void* sub_00000001433BE690(Object_1433BE690*, void*, void*, Object_1433BE690_2*, Object_1433BE690_1*);   // 0x00000001433BE690
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x00000001433557A0
void* sub_00000001433557A0(Object_1433557A0_1* pArg1, Object_1433557A0_3* pArg2, void* pArg3, Object_1433557A0* pArg4, Object_1433557A0_5* pArg5)
{
    if (pArg4->n110)
    {
        sub_00000001433B7C70((Object_1433B7C70_2*)(&pArg1->nB98), (Object_1433B7C70*)(&pArg1->p30->n90), pArg4->n111, pArg4->p108, pArg4->n104);
    }
    sub_000000014378F650(&pArg1->n40);
    void* pLocal1;
    sub_00000001433BE690((Object_1433BE690*)pArg1->p30, &pLocal1, pArg3, (Object_1433BE690_2*)pArg5, (Object_1433BE690_1*)(&pArg1->n48));
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    *(Object_1433557A0_4*)(&pArg1->nE0) = *(Object_1433557A0_4*)(&pArg5->n10);
    pArg1->n298 = pArg1->n198;
    if (pArg4->n110)
    {
        sub_00000001433B8A50((Object_1433B8A50*)(&pArg1->nB98), pArg1->p68, pArg4->n100);
    }
    pArg1->n4A8 = pArg4->n20;
    void* pLocal2 = 0;
    int nLocal3 = ((Interface_1433557A0*)pArg1->p68)->vf0(g_00000001481A3A70, sub_0000000143302D50(&pLocal2));
    if (nLocal3 >= 0)
    {
        nLocal3 = ((Interface_1433557A0_1*)pLocal2)->vf12(pArg4->n20);
        ((Interface_1433557A0_1*)pLocal2)->vf2();
        if (nLocal3 < 0)
        {
            void* pLocal4;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::Init", ((Object_1433557A0_6*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal4, nLocal3))->p00, (void*)"SetMaximumFrameLatency Failed");
            return pArg2;
        }
    }
    sub_000000014339FA90((Object_14339FA90*)(&pArg1->n2D0), pArg1->p10, pArg1->p68, 0, pArg1->p58, 3);
    sub_0000000143356100(pArg1);
    if (pArg1->p78)
    {
        Object_1433557A0_7 tLocal5 = {};
        tLocal5.n00 = 2;
        if (((Interface_1433557A0*)pArg1->p68)->vf13(12, &tLocal5, 4) >= 0)
        {
            pArg1->n20 = tLocal5.n00;
        }
    }
    unsigned char nLocal6 = 0;
    nLocal6 = (unsigned char)sub_0000000143340EF0(pArg1->p30->pD0);
    if (pArg1->p98 && !nLocal6)
    {
        Object_1433557A0_8 tLocal7 = {};
        if (((Interface_1433557A0*)pArg1->p68)->vf13(27, &tLocal7, 12) >= 0)
        {
            pArg1->n24 = tLocal7.n04;
            pArg1->n28 = tLocal7.n08;
        }
    }
    void* pLocal8;
    pLocal1 = ((Object_1433557A0_9*)sub_00000001433563E0((Object_1433563E0*)pArg1, (Object_1433563E0_5*)(&pLocal8), pArg4->n10, pArg4->p18))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    void* pLocal9;
    pLocal1 = ((Object_1433557A0_10*)pm_dx12::Device::CreateResources(pArg1, &pLocal9))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        pArg2->p00 = pLocal1;
        return pArg2;
    }
    pArg2->p00 = pLocal1;
    return pArg2;
}
