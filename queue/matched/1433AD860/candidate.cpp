// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AD860;
namespace pm_dx12 { struct Buffer; }
struct Object_1433AD860_2;
namespace pm_dx12 { struct Buffer; }
namespace pm_dx12 { struct Buffer; }
namespace pm_dx12 { struct Buffer; }
struct D3D12_DISPATCH_RAYS_DESC;
struct Object_1433AD860_7;
struct Object_1433AD860_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76(void*);
};
struct D3D12_DISPATCH_RAYS_DESC
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    long long n40;                          // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    int Width;                              // 0x58
    int Height;                             // 0x5C
    int Depth;                              // 0x60
    char _unk0x64[0x4];
};
namespace pm_dx12 { struct Buffer; }
namespace pm_dx12 { struct Buffer; }
namespace pm_dx12 { struct Buffer; }
struct Object_1433AD860_2
{
    pm_dx12::Buffer* p00;                   // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    pm_dx12::Buffer* p10;                   // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    pm_dx12::Buffer* p28;                   // 0x28
    unsigned int n30;                       // 0x30
    unsigned int n34;                       // 0x34
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    pm_dx12::Buffer* p40;                   // 0x40
    unsigned int n48;                       // 0x48
    unsigned int n4C;                       // 0x4C
    unsigned int n50;                       // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
namespace pm_dx12 {
struct Buffer
{
    char _unk0x00[0x18];
    long long gpuAddress;                   // 0x18
    char _unk0x20[0x48];
    void* managedObject;                    // 0x68
};
}
struct Object_1433AD860
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x20];
    Object_1433AD860_7* p60;                // 0x60
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_00000001433A1D10(void*);   // 0x00000001433A1D10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433AD860
void sub_00000001433AD860(Object_1433AD860* pArg1, Object_1433AD860_2* args)
{
    sub_00000001433A1D10((char*)pArg1 - 32);
    pm_dx12::Buffer* rayGenShaderRecordBuffer = args->p00;
    pm_dx12::Buffer* missShaderTableBuffer = args->p10;
    pm_dx12::Buffer* hitShaderTableBuffer = args->p28;
    pm_dx12::Buffer* callableShaderTableBuffer = args->p40;
    D3D12_DISPATCH_RAYS_DESC desc = {};
    desc.n00 = (unsigned long long)args->n08 + rayGenShaderRecordBuffer->gpuAddress;
    desc.p08 = (void*)(unsigned long long)args->n0C;
    desc.n10 = (unsigned long long)args->n18 + missShaderTableBuffer->gpuAddress;
    desc.p18 = (void*)(unsigned long long)args->n1C;
    desc.p20 = (void*)(unsigned long long)args->n20;
    desc.n28 = (unsigned long long)args->n30 + hitShaderTableBuffer->gpuAddress;
    desc.p30 = (void*)(unsigned long long)args->n34;
    desc.p38 = (void*)(unsigned long long)args->n38;
    if (callableShaderTableBuffer)
    {
        desc.n40 = (unsigned long long)args->n48 + callableShaderTableBuffer->gpuAddress;
        desc.p48 = (void*)(unsigned long long)args->n4C;
        desc.p50 = (void*)(unsigned long long)args->n50;
    }
    desc.Width = args->n54;
    desc.Height = args->n58;
    desc.Depth = args->n5C;
    pArg1->p60->Slot76(&desc);
    sub_0000000143365E10(pArg1->p38, callableShaderTableBuffer ? callableShaderTableBuffer->managedObject : nullptr);
    sub_0000000143365E10(pArg1->p38, rayGenShaderRecordBuffer->managedObject);
    sub_0000000143365E10(pArg1->p38, missShaderTableBuffer->managedObject);
    sub_0000000143365E10(pArg1->p38, hitShaderTableBuffer->managedObject);
}
