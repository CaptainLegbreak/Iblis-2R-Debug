// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0560;
namespace pmD3DX12Residency { namespace Internal { struct Fence; }}
struct Object_1433A0560
{
    pmD3DX12Residency::Internal::Fence* pFence; // 0x00
    unsigned long long LastUsedValue;       // 0x08
};
namespace pmD3DX12Residency { namespace Internal {
struct Fence
{
    void* pFence;                           // 0x00
};
}}
struct Interface_1433A0560
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void* vf8();
};


namespace pmD3DX12Residency { namespace Internal { namespace QueueSyncPoint { bool IsCompleted(Object_1433A0560* pArg1); } } }

// 0x00000001433A0560
bool pmD3DX12Residency::Internal::QueueSyncPoint::IsCompleted(Object_1433A0560* pArg1)
{
    return (void*)pArg1->LastUsedValue <= ((Interface_1433A0560*)pArg1->pFence->pFence)->vf8();
}
