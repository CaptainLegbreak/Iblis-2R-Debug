// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0560;
struct Object_1433A0560_1;
struct Object_1433A0560
{
    Object_1433A0560_1* p00;            // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1433A0560_1
{
    void* p00;                          // 0x00
};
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
    return (void*)pArg1->n08 <= ((Interface_1433A0560*)pArg1->p00->p00)->vf8();
}
