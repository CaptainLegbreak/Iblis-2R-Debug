// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GetClientRect(void*, void*);
struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_143362D60;
struct Object_1433C50C0;
struct Object_1433C50C0_1;
struct Target_143362DD0;
struct Object_1433C3090;
struct Object_1433C3090_1;
struct Object_1433C3090_2;
struct Object_1433C3090_3;
struct Object_1433C3090_4;
struct Object_1433C3090_5;
struct Object_1433C3090_6;
struct Object_1433C3090_7;
struct Object_1433C3090_8;
struct Object_1433C3090
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xC7];
};
struct Object_1433C3090_1
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};
struct Object_1433C3090_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    char _unk0x25[0xB];
    int n30;                                // 0x30
};
struct alignas(8) Object_1433C3090_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x24];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3];
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    char _unk0x71[0xB];
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    char _unk0x84[0x24];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0xF];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xF];
    int nC8;                                // 0xC8
    char _unk0xCC[0x4];
    int nD0;                                // 0xD0
    char _unk0xD4[0x1C];
};
struct Object_1433C3090_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1433C3090_6
{
    long long _unk0x00[47];
};
struct Object_1433C3090_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x98];
    Object_1433C3090_6 aB0[1];
};
struct Object_1433C3090_7
{
    void* p00;                              // 0x00
};
struct Object_1433C3090_8
{
    void* p00;                              // 0x00
};
struct Interface_1433C3090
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
    virtual void vf10(void*);
};
struct Interface_1433C3090_1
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
};

extern char g_00000001481AB080[];   // 0x00000001481AB080
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void sub_0000000143363630(void*, void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143363630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014336DB50(void*);   // 0x000000014336DB50
void* sub_00000001433C50C0(Object_1433C50C0*, Object_1433C50C0_1*);   // 0x00000001433C50C0

// 0x00000001433C3090
void* sub_00000001433C3090(Object_1433C3090_1* pArg1, void* pArg2, Object_1433C3090_5* pArg3, Object_1433C3090_2* pArg4, unsigned int nArg5)
{
    Object_1433C3090_4* pLocal1 = (Object_1433C3090_4*)(&((Object_1433C3090*)pArg3)[nArg5].nB0);
    Object_1433C3090_3 tLocal4;
    if (pArg1->p70)
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        if (!pArg4->n18 && !pArg4->n1C)
        {
            GetClientRect(pArg4->p00, &tLocal4);
            nLocal2 = tLocal4.n08 - tLocal4.n00;
            nLocal3 = tLocal4.n0C - tLocal4.n04;
        }
        else
        {
            nLocal2 = pArg4->n18;
            nLocal3 = pArg4->n1C;
        }
        if (!nArg5)
        {
            sub_000000014101D820((Object_14101D820*)(&tLocal4.n18));
            tLocal4.n1C = pArg4->n30;
            tLocal4.n20 = pArg4->n24;
            tLocal4.n2C = nLocal2;
            tLocal4.n30 = nLocal3;
            sub_000000014101EE10(&tLocal4.n58, (void*)"Swap Chain");
            void* pLocal5;
            sub_0000000143363630(pArg1, &pLocal5, &tLocal4.n18, 10, (&pLocal1->n00), 0);
            if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
            {
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainTexture", pLocal5, (void*)"InitTexture Failed");
                return pArg2;
            }
        }
        else
        {
            sub_00000001433C50C0((Object_1433C50C0*)(&pLocal1->n00), (Object_1433C50C0_1*)(&pArg3->aB0[0]));
            ((Interface_1433C3090*)pLocal1->p10)->vf1();
        }
    }
    else
    {
        int nLocal6 = ((Interface_1433C3090_1*)pArg3->p10)->vf9(nArg5, g_00000001481AB080, sub_000000014336DB50(&pLocal1->p10));
        if (nLocal6 < 0)
        {
            void* pLocal7;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateSwapChainTexture", ((Object_1433C3090_7*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal7, nLocal6))->p00, (void*)"GetBuffer Failed");
            return pArg2;
        }
        void* pLocal9;
        void* pLocal8 = &pLocal9;
        sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal1->p10, (char const*)((Object_1433C3090_8*)sub_0000000141430210(pLocal8, (void*)"Swap Chain"))->p00);
        ((Interface_1433C3090*)pLocal1->p10)->vf10(&tLocal4.nB8);
        sub_000000014101D820((Object_14101D820*)(&tLocal4.n68));
        tLocal4.n6C = pArg4->n30;
        tLocal4.n70 = pArg4->n24;
        tLocal4.n7C = tLocal4.nC8;
        tLocal4.n80 = tLocal4.nD0;
        sub_000000014101EE10(&tLocal4.nA8, (void*)"Swap Chain");
        pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&pLocal1->n18), (Object_1432B3BE0_1*)(&tLocal4.n68));
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
