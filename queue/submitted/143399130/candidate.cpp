// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143399130;
struct Object_143399130
{
    unsigned char n00;                  // 0x00
};

namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
int ExecuteCommandLists(void*, void*, void**, void**, int);   // 0x0000000143399190
} } }

// 0x0000000143399130
int sub_0000000143399130(Object_143399130* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    return pmD3DX12Residency::Internal::ResidencyManagerInternal::ExecuteCommandLists(&pArg1->n00, pArg2, (void**)pArg3, (void**)pArg4, nArg5);
}
