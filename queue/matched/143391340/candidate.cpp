// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143391340;
struct Object_143391340
{
    void* p00;                          // 0x00
};
struct Interface_143391340
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};


namespace pmD3DX12Residency { namespace Internal { namespace Fence { void Destroy(Object_143391340* pArg1); } } }

// 0x0000000143391340
void pmD3DX12Residency::Internal::Fence::Destroy(Object_143391340* pArg1)
{
    if (pArg1->p00)
    {
        ((Interface_143391340*)pArg1->p00)->vf2();
        pArg1->p00 = 0;
    }
}
