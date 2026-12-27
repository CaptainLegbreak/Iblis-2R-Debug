// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

namespace pm_dxgi { struct SwapChain; }
struct DXGI_OUTPUT_DESC;
struct Object_1432D3840_2;
struct Object_1432D3840_3;
struct Object_1432D3840_4;
struct Object_1432D3840_5;
namespace pm_dxgi { struct Display; }
namespace pm_dxgi {
struct SwapChain
{
    char _unk0x00[0x8];
    void* nativeViewHandle;                 // 0x08
};
}
struct DXGI_OUTPUT_DESC
{
    char _unk0x00[0x58];
    void* Monitor;                          // 0x58
};
struct Object_1432D3840_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1432D3840_3
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1432D3840_4
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_1432D3840_5
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
namespace pm_dxgi {
struct Display
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
}
struct Interface_1432D3840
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

void* sub_00000001432C4B90(void*);   // 0x00000001432C4B90
void* sub_00000001432C4C70(void*);   // 0x00000001432C4C70
void* sub_00000001432D3540(void*, void*);   // 0x00000001432D3540
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432DACE0(void*);   // 0x00000001432DACE0
void* sub_00000001432DAE80(void*);   // 0x00000001432DAE80

// 0x00000001432D3840
void* sub_00000001432D3840(Object_1432D3840_2* pArg1, pm_dxgi::SwapChain* swapChain)
{
    void* output = sub_00000001432D3540(pArg1, swapChain->nativeViewHandle);
    if (output)
    {
        DXGI_OUTPUT_DESC outputDesc;
        ((Interface_1432D3840*)output)->vf7(&outputDesc);
        void* pLocal4 = &pArg1->n28;
        Object_1432D3840_3* pLocal5 = (Object_1432D3840_3*)sub_00000001432C4B90(pLocal4);
        void* pLocal6 = sub_00000001432C4C70(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_1432D3840_3*)(&pLocal5->n08))
        {
            Object_1432D3840_4* gpu = (Object_1432D3840_4*)pLocal5->p00;
            void* pLocal8 = &gpu->n138;
            Object_1432D3840_5* pLocal9 = (Object_1432D3840_5*)sub_00000001432DACE0(pLocal8);
            void* pLocal10 = sub_00000001432DAE80(pLocal8);
            for (; pLocal9 != pLocal10; pLocal9 = (Object_1432D3840_5*)(&pLocal9->n08))
            {
                pm_dxgi::Display* display = (pm_dxgi::Display*)pLocal9->p00;
                if (display->p28 == outputDesc.Monitor)
                {
                    return display;
                }
            }
        }
        ((Interface_1432D3840*)output)->vf2();
    }
    return 0;
}
