// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001416B05E0(D2AssertSite*, const char*, ...);   // 0x00000001416B05E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001416B05E0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_143354A80;
struct Object_1433A7D50;
struct Object_1433A7D50_1;
struct Object_1433A7D50_2;
struct Object_1433A7D50_3;
struct Object_1433A7D50_4;
struct Object_1433A7D50_5;
struct Object_1433A7D50_6;
struct Object_1433A7D50_7;
struct Object_1433A7D50_8;
struct Object_1433A7D50
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    int n70;                                // 0x70
};
struct Object_1433A7D50_1
{
    long long _unk0x00[3];
};
struct Object_1433A7D50_2
{
    char _unk0x00[0x1];
    E8 n01;                                 // 0x01
    char _unk0x02[0xE];
};
struct Object_1433A7D50_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_1433A7D50_4
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    unsigned int n08;                       // 0x08
    int _unk0x0C;
    unsigned char n10;                      // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1433A7D50_5
{
    char _unk0x00[0x20];
    void* m_heapAllocator;                  // 0x20
};
struct Object_1433A7D50_6
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
};
struct Object_1433A7D50_7
{
    unsigned int n00;                       // 0x00
};
struct Object_1433A7D50_8
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
};

void* Min(void*, void*);   // 0x0000000140344000
namespace pm_dx12 { namespace BundleDescriptorStorage {
bool Reserve(void*, int);   // 0x00000001433549E0
// iblis: differs the object is seen here through a placeholder type of this unit
} }
namespace pm_dx12 { namespace BundleDescriptorStorage {
unsigned char Append(Object_143354A80*, int, long long*, long long*);   // 0x0000000143354A80
} }
int sub_0000000143354B50(void*);   // 0x0000000143354B50
void sub_0000000143365D90(void*);   // 0x0000000143365D90
void sub_0000000143366150(void*, void*);   // 0x0000000143366150
void* sub_0000000143380410(void*, void*);   // 0x0000000143380410

// one object in the frame
struct Group_1433A7D50_4
{
    Object_1433A7D50_4 tLocal4;
    Object_1433A7D50_8* pLocal5;
};

// 0x00000001433A7D50
void sub_00000001433A7D50(Object_1433A7D50* pArg1, void* cmdList, unsigned int slot)
{
#line 594 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT_TEXT(pArg1->n38 == pArg1->n70, "m_slotCount == m_numBounds");
    Object_1433A7D50_3* pLocal1 = (Object_1433A7D50_3*)((Object_1433A7D50_1*)pArg1->p30 + slot);
    void* pLocal2 = ((Object_1433A7D50_2*)pLocal1->p00)[0].n01 == (E8)3 ? pArg1->p20 : pArg1->p28;
    Object_1433A7D50_5* memoryStream = (Object_1433A7D50_5*)pLocal2;
    Group_1433A7D50_4 params;

    params.tLocal4.n00 = slot;
    params.tLocal4.n08 = 0;
    params.tLocal4.n04 = pLocal1->n0C;
    params.pLocal5 = (Object_1433A7D50_8*)memoryStream->m_heapAllocator;
    if (pLocal1->n14)
    {
        Object_1433A7D50_6* pLocal6 = (Object_1433A7D50_6*)((void**)pArg1->p68 + slot);
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pLocal6->n00 + pLocal6->n04 <= pLocal1->n0C, "bounds.offset + bounds.count <= layout.entryCount");
        if (!pLocal6->n04)
        {
            return;
        }
        if (pm_dx12::BundleDescriptorStorage::Reserve(memoryStream, pLocal6->n04) && pLocal6->n00 <= (unsigned int)sub_0000000143354B50(memoryStream))
        {
            params.tLocal4.n08 = pLocal6->n00;
            params.tLocal4.n04 = pLocal6->n04;
        }
        else
        {
            if (pm_dx12::BundleDescriptorStorage::Reserve(memoryStream, pLocal6->n00 + pLocal6->n04))
            {
                int nLocal7 = sub_0000000143354B50(memoryStream);
                params.tLocal4.n08 = ((Object_1433A7D50_7*)Min(&pLocal6->n00, &nLocal7))->n00;
                params.tLocal4.n04 = pLocal6->n00 + pLocal6->n04 - params.tLocal4.n08;
            }
        }
    }
    int attempt = 0;
    for (; attempt < 2; ++attempt)
    {
        long long dstGpuHandle;
        if (pm_dx12::BundleDescriptorStorage::Append((Object_143354A80*)memoryStream, params.tLocal4.n04, (long long*)(&params.tLocal4.n10), &dstGpuHandle))
        {
            params.tLocal4.p20 = sub_0000000143380410(&pArg1->n40, (void*)(unsigned long long)(pLocal1->n10 + params.tLocal4.n08));
            void* pLocal10 = (void*)(dstGpuHandle - (unsigned long long)(params.tLocal4.n08 * params.pLocal5->n100));
            params.tLocal4.p18 = pLocal10;
            sub_0000000143366150(cmdList, &params.tLocal4);
            return;
        }
        else
        {
            if (!attempt)
            {
                sub_0000000143365D90(cmdList);
            }
            else
            {
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "Out of memory!");
                break;
            }
        }
    }
}
