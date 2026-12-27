// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CreateEventW(int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1433A07A0;
struct D3D12_COMMAND_QUEUE_DESC;
struct pmCmdQueueDesc;
struct Target_143362DD0;
struct Object_14339E490;
struct Object_14339E490_1;
struct Object_14339E490_3;
struct Object_14339E490_4;
struct Object_14339E490
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_14339E490_1
{
    char _unk0x00[0x20];
    Object_14339E490* p20;                  // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
struct D3D12_COMMAND_QUEUE_DESC
{
    int Type;                               // 0x00
    char _unk0x04[0xC];
};
struct Object_14339E490_3
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};
struct Object_14339E490_4
{
    void* p00;                              // 0x00
};
struct Interface_14339E490
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8(void*, void*, void*);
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
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual int vf36(void*, int, void*, void*);
};

extern char g_00000001481A7C58[];   // 0x00000001481A7C58
extern char g_00000001481AB500[];   // 0x00000001481AB500
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
void* sub_000000014336DA30(void*);   // 0x000000014336DA30
void* sub_000000014336DA90(void*);   // 0x000000014336DA90
void* sub_00000001433A07A0(Object_1433A07A0*, void*, int);   // 0x00000001433A07A0
void sub_00000001433A9790(void*, D3D12_COMMAND_QUEUE_DESC*, pmCmdQueueDesc*);   // 0x00000001433A9790

extern int g_00000001481A4E50[];   // 0x00000001481A4E50

// 0x000000014339E490
void* sub_000000014339E490(Object_14339E490_1* pArg1, void* pArg2, Object_14339E490_3* pArg3)
{
    void* pLocal1 = pArg1->p20->p68;
    if (!pArg1->p30)
    {
        D3D12_COMMAND_QUEUE_DESC d3dDesc = {};
        d3dDesc.Type = g_00000001481A4E50[pArg3->n00];
        sub_00000001433A9790(pArg1, (D3D12_COMMAND_QUEUE_DESC*)(&d3dDesc), (pmCmdQueueDesc*)pArg3);
        int nLocal3 = ((Interface_14339E490*)pLocal1)->vf8(&d3dDesc, g_00000001481AB500, sub_000000014336DA30(&pArg1->p30));
        if (nLocal3 < 0)
        {
            void* pLocal4;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::Init", ((Object_14339E490_4*)sub_00000001433A07A0((Object_1433A07A0*)pArg1, &pLocal4, nLocal3))->p00, (void*)"CreateCommandQueue Failed");
            return pArg2;
        }
    }
    sub_0000000143362DD0(pArg1->p20, (Target_143362DD0*)pArg1->p30, (char const*)pArg3->p10);
    pArg1->n38 = pArg3->n00;
    int nLocal5 = ((Interface_14339E490*)pLocal1)->vf36(pArg1->p50, 0, g_00000001481A7C58, sub_000000014336DA90(&pArg1->n40));
    if (nLocal5 < 0)
    {
        void* pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::Init", ((Object_14339E490_4*)sub_00000001433A07A0((Object_1433A07A0*)pArg1, &pLocal6, nLocal5))->p00, (void*)"CreateFence Failed");
        return pArg2;
    }
    pArg1->p48 = CreateEventW(0, 0, 0, 0);
    if (!pArg1->p48)
    {
        void* pLocal7;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::Init", ((Object_14339E490_4*)sub_00000001433A07A0((Object_1433A07A0*)pArg1, &pLocal7, GetLastError()))->p00, (void*)"CreateEvent Failed");
        return pArg2;
    }
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
