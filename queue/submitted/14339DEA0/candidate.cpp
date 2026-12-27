// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338F590;
struct Object_14339D450;
struct Object_14339DEA0;
struct Object_14339DEA0_1;
struct Object_14339DEA0_2;
struct Object_14339DEA0_3;
struct Object_14339DEA0_4;
struct Object_14339DEA0_5;
struct Object_14339DEA0_6;
struct Object_14339DEA0_7;
struct alignas(8) Object_14339DEA0
{
    unsigned long long n00;                 // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
};
struct Object_14339DEA0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct Object_14339DEA0_2
{
    char _unk0x00[0xC0];
    void* Allocator;                        // 0xC0
    char _unk0xC8[0xD8];
    void* ResidencyManagerUniqueID;         // 0x1A0
};
struct Object_14339DEA0_3
{
    void* _unk0x00[3];
};
struct Object_14339DEA0_4
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_14339DEA0_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
};
struct Object_14339DEA0_6
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
};
struct Object_14339DEA0_7
{
    void* p00;                              // 0x00
};

struct Object_14339FFD0
{
    bool sub_000000014339FFD0(void*, int);  // 0x000000014339FFD0
    void* _unk0x00[1];
};
void* sub_000000014336EB60(void*, void*);   // 0x000000014336EB60
void sub_0000000143376A00(void*, void*);   // 0x0000000143376A00
void* sub_0000000143377EB0(void*, void*, void*);   // 0x0000000143377EB0
void sub_000000014337E9A0(void*);   // 0x000000014337E9A0
namespace pmD3DX12Residency { namespace ResidencySet {
int Close(Object_14338F590*);   // 0x000000014338F590
} }
void sub_0000000143391780(void*);   // 0x0000000143391780
void sub_000000014339D450(Object_14339D450*, void*, int);   // 0x000000014339D450
namespace pmD3DX12Residency { namespace ResidencySet {
bool Insert(void*, void*);   // 0x00000001433A01C0
// iblis: differs the types here are placeholders, and the code is the same
} }
int sub_00000001433A1980(void*);   // 0x00000001433A1980
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);

namespace pmD3DX12Residency { namespace Internal { namespace ResidencyManagerInternal { int GetMasterSet(Object_14339DEA0_2* pArg1, void* ResidencySets, unsigned int Count, Object_14339DEA0_7* ppResidencySet); } } }

// 0x000000014339DEA0
int pmD3DX12Residency::Internal::ResidencyManagerInternal::GetMasterSet(Object_14339DEA0_2* pArg1, void* ResidencySets, unsigned int Count, Object_14339DEA0_7* ppResidencySet)
{
    int hr = 0;
    Object_14339DEA0 tLocal2;
    memset(&tLocal2.p20, 0, 32);
    sub_000000014339D450((Object_14339D450*)pArg1, &tLocal2.p20, 0);
    memset(&tLocal2, 0, 32);
    sub_000000014339D450((Object_14339D450*)pArg1, &tLocal2, 1);
    void* TotalSizeNeeded = 0;
    int MaxObjectsReferenced = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < Count; ++nLocal5)
    {
        if (((long long*)ResidencySets)[nLocal5])
        {
            if (((Object_14339DEA0_1*)((long long*)ResidencySets)[nLocal5])->n18)
            {
                return -0x7FF8FFA9;
            }
            MaxObjectsReferenced += ((Object_14339DEA0_1*)((long long*)ResidencySets)[nLocal5])->n14;
        }
    }
    void* pMasterSet = sub_000000014336EB60(pArg1->Allocator, &pArg1->Allocator);
    Object_14339DEA0_4 tLocal8;
    Object_14339DEA0_3 guard;
    sub_0000000143376A00(&guard, sub_0000000143377EB0(&tLocal8, pArg1, &pMasterSet));
    if (!pMasterSet || !((Object_14339FFD0*)pMasterSet)->sub_000000014339FFD0(pArg1->ResidencyManagerUniqueID, MaxObjectsReferenced))
    {
        int nLocal9 = -0x7FF8FFF2;
        sub_000000014337E9A0(&guard);
        return nLocal9;
    }
    hr = sub_00000001433A1980(pMasterSet);
    if (hr < 0)
    {
        int nLocal10 = hr;
        sub_000000014337E9A0(&guard);
        return nLocal10;
    }
    unsigned int nLocal11 = 0;
    for (; nLocal11 < Count; ++nLocal11)
    {
        if (((long long*)ResidencySets)[nLocal11])
        {
            int x = 0;
            for (; x < ((Object_14339DEA0_5*)((long long*)ResidencySets)[nLocal11])->n14; ++x)
            {
                if (pmD3DX12Residency::ResidencySet::Insert(pMasterSet, (void*)((long long*)((Object_14339DEA0_5*)((long long*)ResidencySets)[nLocal11])->p08)[x]))
                {
                    TotalSizeNeeded = (char*)TotalSizeNeeded + ((Object_14339DEA0_6*)((long long*)((Object_14339DEA0_5*)((long long*)ResidencySets)[nLocal11])->p08)[x])->n10;
                }
            }
        }
    }
    hr = pmD3DX12Residency::ResidencySet::Close((Object_14338F590*)pMasterSet);
    if (hr < 0)
    {
        int nLocal13 = hr;
        sub_000000014337E9A0(&guard);
        return nLocal13;
    }
    if (Count > 1 && TotalSizeNeeded > (char*)tLocal2.p20 + tLocal2.n00)
    {
        int nLocal14 = 1;
        sub_000000014337E9A0(&guard);
        return nLocal14;
    }
    ppResidencySet->p00 = pMasterSet;
    sub_0000000143391780(&guard);
    int nLocal15 = 0;
    sub_000000014337E9A0(&guard);
    return nLocal15;
}
