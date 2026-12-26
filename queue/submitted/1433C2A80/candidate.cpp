// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432CEE00;
struct Object_1432CEE00_1;
struct Object_1432CEE00_3;
struct Object_143362D60;
struct Target_143362DD0;
struct Object_1433C2A80;
struct Object_1433C2A80_1;
struct Object_1433C2A80_2;
struct Object_1433C2A80_3;
struct Object_1433C2A80_4;
struct Object_1433C2A80_5;
struct Object_1433C2A80_6;
struct Object_1433C2A80_7;
struct Object_1433C2A80_8;
struct Object_1433C2A80_9;
struct Object_1433C2A80_10;
struct Object_1433C2A80
{
    char _unk0x00[0x30];
    Object_1433C2A80_9* p30;            // 0x30
    char _unk0x38[0x30];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    char _unk0x78[0x430];
    int n4A8;                           // 0x4A8
};
struct Object_1433C2A80_6
{
    void* p00;                          // 0x00
    void* _unk0x08[46];
};
struct Object_1433C2A80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    char _unk0x20[0x30];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    int n60;                            // 0x60
    char _unk0x64[0x3C];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x4];
    unsigned int nAC;                   // 0xAC
    char _unk0xB0[0x170];
    Object_1433C2A80_6 a220[1];
};
struct Object_1433C2A80_2
{
    void* _unk0x00[22];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[24];
};
struct Object_1433C2A80_3
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_1433C2A80_4
{
    void* p00;                          // 0x00
};
struct Object_1433C2A80_5
{
    void* p00;                          // 0x00
};
struct Object_1433C2A80_7
{
    void* _unk0x00[2];
};
struct Object_1433C2A80_8
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    int n2C;                            // 0x2C
};
struct Object_1433C2A80_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1433C2A80_10
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_1433C2A80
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
    virtual int vf9(int, void*, void*);
    virtual void vf10();
    virtual void vf11();
    virtual int vf12(int, int, void*, void*, void*, void*);
};
struct Interface_1433C2A80_1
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
};

extern char g_00000001481AB050[];   // 0x00000001481AB050
extern char g_00000001481AB440[];   // 0x00000001481AB440
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432CEE00(Object_1432CEE00_3*, void*, Object_1432CEE00*, Object_1432CEE00_1*, void*, int);   // 0x00000001432CEE00
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DA20(void*);   // 0x000000014336DA20
void* sub_000000014336DB00(void*);   // 0x000000014336DB00

// 0x00000001433C2A80
void* sub_00000001433C2A80(Object_1433C2A80* pArg1, void* pArg2, Object_1433C2A80_1* pArg3, Object_1433C2A80_8* pArg4, Object_1433C2A80_10* pArg5)
{
    if (pArg1->p70)
    {
        unsigned int nLocal1 = 0;
        for (; nLocal1 < pArg3->nAC; ++nLocal1)
        {
            Object_1433C2A80_3* pLocal2 = (Object_1433C2A80_3*)(&((Object_1433C2A80_2*)pArg3)[nLocal1].nB0);
            int nLocal3 = ((Interface_1433C2A80*)pArg1->p68)->vf9(0, g_00000001481AB050, sub_000000014336DA20(&pLocal2->p170));
            if (nLocal3 < 0)
            {
                void* pLocal4;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::InitSwapChain", ((Object_1433C2A80_4*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal4, nLocal3))->p00, (void*)"CreateCommandAllocator Failed");
                return pArg2;
            }
            void* pLocal6;
            void* pLocal5 = &pLocal6;
            sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal2->p170, (char const*)((Object_1433C2A80_5*)sub_0000000141430210(pLocal5, (void*)"Present Command Allocator"))->p00);
        }
        int nLocal7 = ((Interface_1433C2A80*)pArg1->p68)->vf12(0, 0, pArg3->a220[0].p00, 0, g_00000001481AB440, sub_000000014336DB00(&pArg3->pA0));
        if (nLocal7 < 0)
        {
            void* pLocal8;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::InitSwapChain", ((Object_1433C2A80_4*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal8, nLocal7))->p00, (void*)"CreateCommandList Failed");
            return pArg2;
        }
        ((Interface_1433C2A80_1*)pArg3->pA0)->vf9();
        Object_1433C2A80_7 tLocal10;
        void* pLocal9 = &tLocal10;
        sub_0000000143362DD0(pArg1, (Target_143362DD0*)pArg3->pA0, (char const*)((Object_1433C2A80_5*)sub_0000000141430210(pLocal9, (void*)"Present Command List"))->p00);
        pArg3->p18 = pArg4->p00;
        GetClientRect(pArg3->p18, &pArg3->n50);
        pArg3->n60 = pArg4->n2C;
        sub_000000014101D360((Object_14101D360*)pArg2, 0);
        return pArg2;
    }
    else
    {
        sub_00000001432CEE00((Object_1432CEE00_3*)(*(long long*)((char*)(&pArg1->p30->n00) + 32)), pArg2, (Object_1432CEE00*)(&pArg3->n10), (Object_1432CEE00_1*)pArg4, pArg5->p30, pArg1->n4A8);
        return pArg2;
    }
}
