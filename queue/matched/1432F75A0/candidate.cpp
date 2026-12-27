// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F75A0;
struct Object_1432F75A0_1;
struct Object_1432F75A0_2;
struct Object_1432F75A0_3;
struct Object_1432F75A0_4;
struct Object_1432F75A0_5;
struct Object_1432F75A0_6;
struct Object_1432F75A0_7;
struct Object_1432F75A0_8;
struct Object_1432F75A0_9;
struct Object_1432F75A0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x90];
    void* pA8;                              // 0xA8
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    char _unk0xE0[0x18];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x1F];
    unsigned char n130;                     // 0x130
};
struct Object_1432F75A0_1
{
    void* _unk0x00[2];
};
struct Object_1432F75A0_2
{
    void* p00;                              // 0x00
};
struct Object_1432F75A0_3
{
    void* p00;                              // 0x00
};
struct Object_1432F75A0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1432F75A0_5
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0xB];
    int n30;                                // 0x30
};
struct Object_1432F75A0_6
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_1432F75A0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x34];
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x28];
};
struct Object_1432F75A0_8
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_1432F75A0_9
{
    Object_1432F75A0_9() = default; Object_1432F75A0_9(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C, _unk0x10;
};
struct Interface_1432F75A0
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
struct Interface_1432F75A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(void*, void*, void*);
    virtual int vf8(void*, void*, void*);
    virtual int vf9(void*, void*, void*);
};
struct Interface_1432F75A0_2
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
struct Interface_1432F75A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_1432F75A0_4
{
    virtual void vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
};

extern char g_00000001481A3D38[];   // 0x00000001481A3D38
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
int sub_00000001432EA1B0(unsigned char, unsigned char);   // 0x00000001432EA1B0
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_0000000143302D30(void*);   // 0x0000000143302D30
void sub_000000014331B360(void*, void*);   // 0x000000014331B360
void* sub_000000014331D360(void*, void*);   // 0x000000014331D360
void sub_00000001433221D0(void*);   // 0x00000001433221D0
void sub_0000000143340710(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340710
void sub_0000000143340980(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340980
void sub_0000000143340BF0(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340BF0

// 0x00000001432F75A0
void* sub_00000001432F75A0(Object_1432F75A0_6* pArg1, void* pArg2, Object_1432F75A0* swapChain, Object_1432F75A0_5* desc)
{
    void* dxgiSwapChain = swapChain->p10;
    void* backBuffer = 0;
    Object_1432F75A0_1 _scopeGuard0;
    void* pLocal4;
    sub_000000014331B360(&_scopeGuard0, sub_000000014331D360(&pLocal4, &backBuffer));
    int hr = ((Interface_1432F75A0*)dxgiSwapChain)->vf9(0, g_00000001481A3D38, sub_0000000143302D30(&backBuffer));
    if (hr < 0)
    {
        void* pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateSwapChainResources", ((Object_1432F75A0_2*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal6, hr))->p00, (void*)"GetBuffer Failed");
        sub_00000001433221D0(&_scopeGuard0);
        return pArg2;
    }
    void* pLocal8;
    void* pLocal7 = &pLocal8;
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)backBuffer, ((Object_1432F75A0_3*)sub_0000000141430210(pLocal7, (void*)"Swap Chain"))->p00);
    Object_1432F75A0_4 rtDesc;
    rtDesc.n00 = sub_00000001432EA1B0(desc->n24, 0);
    rtDesc.n04 = 4;
    rtDesc.n08 = 0;
    void* pLocal10;
    hr = ((Interface_1432F75A0_1*)pArg1->p58)->vf9(backBuffer, &rtDesc, &pLocal10);
    if (hr < 0)
    {
        void* pLocal11;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateSwapChainResources", ((Object_1432F75A0_2*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal11, hr))->p00, (void*)"CreateRenderTargetView Failed");
        sub_00000001433221D0(&_scopeGuard0);
        return pArg2;
    }
    sub_0000000143340710(&swapChain->pD8, pLocal10, 0, 1, 0, 1, 1, 1);
    Object_1432F75A0_7 tLocal12;
    ((Interface_1432F75A0_2*)backBuffer)->vf10(&tLocal12.n60);
    sub_000000014101D820((Object_14101D820*)(&tLocal12.n10));
    tLocal12.n14 = desc->n30;
    tLocal12.n18 = desc->n24;
    tLocal12.n24 = tLocal12.n60;
    tLocal12.n28 = tLocal12.n64;
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&swapChain->nB0), (Object_1432B3BE0_1*)(&tLocal12.n10));
    swapChain->nF8 = tLocal12.n18;
    void* res;
    ((Interface_1432F75A0_3*)swapChain->pD8)->vf7(&res);
    ((Interface_1432F75A0_4*)res)->vf0(g_00000001481A3D38, &swapChain->pA8);
    ((Interface_1432F75A0_4*)res)->vf2();
    swapChain->pD0 = swapChain->pA8;
    void* pLocal15;
    void* pLocal14 = &pLocal15;
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal10, ((Object_1432F75A0_3*)sub_0000000141430210(pLocal14, (void*)"Swap Chain"))->p00);
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 1)))
    {
        Object_1432F75A0_8 srvDesc = {};
        srvDesc.n00 = sub_00000001432EA1B0(desc->n24, 0);
        srvDesc.n04 = 4;
        srvDesc.n08 = 0;
        srvDesc.n0C = 1;
        void* pLocal17;
        hr = ((Interface_1432F75A0_1*)pArg1->p58)->vf7(backBuffer, &srvDesc, &pLocal17);
        if (hr < 0)
        {
            void* pLocal18;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateSwapChainResources", ((Object_1432F75A0_2*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal18, hr))->p00, (void*)"CreateShaderResourceView Failed");
            sub_00000001433221D0(&_scopeGuard0);
            return pArg2;
        }
        sub_0000000143340980(&swapChain->n110, pLocal17, 0, 1, 0, 1, 1, 0);
        void* pLocal20;
        void* pLocal19 = &pLocal20;
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal17, ((Object_1432F75A0_3*)sub_0000000141430210(pLocal19, (void*)"Swap Chain"))->p00);
    }
    if (sub_00000001430C3A80(sub_00000001430C3AB0(desc->n30, 2)))
    {
        Object_1432F75A0_9 uavDesc = {};
        uavDesc.n00 = sub_00000001432EA1B0(desc->n24, 0);
        uavDesc.n04 = 4;
        uavDesc.n08 = 0;
        void* pLocal22;
        hr = ((Interface_1432F75A0_1*)pArg1->p58)->vf8(backBuffer, &uavDesc, &pLocal22);
        if (hr < 0)
        {
            void* pLocal23;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateSwapChainResources", ((Object_1432F75A0_2*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal23, hr))->p00, (void*)"CreateUnorderedAccessView Failed");
            sub_00000001433221D0(&_scopeGuard0);
            return pArg2;
        }
        sub_0000000143340BF0(&swapChain->n130, pLocal22, 0, 1, 0, 1, 1, 1);
        void* pLocal24 = &tLocal12;
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal22, ((Object_1432F75A0_3*)sub_0000000141430210(pLocal24, (void*)"Swap Chain"))->p00);
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_00000001433221D0(&_scopeGuard0);
    return pArg2;
}
