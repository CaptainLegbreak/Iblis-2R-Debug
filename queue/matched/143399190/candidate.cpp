// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143399190;
struct Object_143399190_1;
struct Object_143399190_2;
struct Object_143399190_2
{
    void* _unk0x00[3];
};
struct Object_143399190_1
{
    void* _unk0x00[3];
};
struct Object_143399190
{
    void* _unk0x00[2];
};

int sub_000000014336D7E0(void*, void*, void*, void*);   // 0x000000014336D7E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143376D80(void*, void*);   // 0x0000000143376D80
void* sub_0000000143378200(void*, void*, void*, void*);   // 0x0000000143378200
void* sub_0000000143378550(void*, void*, void*);   // 0x0000000143378550
void sub_000000014337ED20(void*);   // 0x000000014337ED20
void sub_0000000143391920(void*);   // 0x0000000143391920
namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal {
int GetMasterSet(void*, void*, unsigned int, void*);   // 0x000000014339DEA0
// iblis: differs the types here are placeholders, and the code is the same
} } }

namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { int ExecuteCommandLists(void* pArg1, void* Queue, void** CommandLists, void** ResidencySets, int Count); } } }

// 0x0000000143399190
int pmD3DX12Residency::Internal::ResidencyManagerInternal::ExecuteCommandLists(void* pArg1, void* Queue, void** CommandLists, void** ResidencySets, int Count)
{
    if (Count == 0)
        return 0;
    void* pMasterSet = nullptr;
    Object_143399190 tLocal2;
    Object_143399190_1 guard;
    sub_0000000143376D80(&guard, sub_0000000143378550(&tLocal2, pArg1, &pMasterSet));
    int hr = pmD3DX12Residency::Internal::ResidencyManagerInternal::GetMasterSet(pArg1, ResidencySets, Count, &pMasterSet);
    if (hr < 0)
    {
        int nLocal5 = hr;
        sub_000000014337ED20(&guard);
        return nLocal5;
    }
    if (!pMasterSet)
    {
        unsigned int Half = (unsigned int)Count / 2;
        int LowerHR = pmD3DX12Residency::Internal::ResidencyManagerInternal::ExecuteCommandLists(pArg1, Queue, CommandLists, ResidencySets, Half);
        int UpperHR = pmD3DX12Residency::Internal::ResidencyManagerInternal::ExecuteCommandLists(pArg1, Queue, &CommandLists[(unsigned long long)Half], &ResidencySets[(unsigned long long)Half], Count - Half);
        int nLocal9 = LowerHR == 0 && UpperHR == 0 ? 0 : 0x80004005;
        sub_000000014337ED20(&guard);
        return nLocal9;
    }
    sub_0000000143391920(&guard);
    Object_143399190_2 tLocal10;
    int nLocal11 = sub_000000014336D7E0(pArg1, Queue, pMasterSet, sub_0000000143378200(&tLocal10, &Queue, &CommandLists, &Count));
    sub_000000014337ED20(&guard);
    return nLocal11;
}
