// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143353F60;
struct Object_143353F60_1;
struct Object_143353F60_2;
struct Object_1433A1BC0;
struct Object_1433A2A40;
struct Object_1433540C0;
struct Object_1433540C0_1;
struct Object_1433540C0_2;
struct Object_1433540C0_3;
struct Object_1433540C0_3;
struct Object_1433540C0_3;
struct Object_1433540C0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x48];
    int n80;                                // 0x80
    char _unk0x84[0x3C];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x20];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    int n100;                               // 0x100
};
struct Object_1433540C0_1
{
    char _unk0x00[0x44];
    unsigned int pageSize;                  // 0x44
};
struct Object_1433540C0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    int n40;                                // 0x40
    unsigned int n44;                       // 0x44
    int n48;                                // 0x48
};
struct Object_1433540C0_3
{
    void* _unk0x00[2];
};
struct Interface_1433540C0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

namespace pm_dx12 { namespace DescriptorHeapAllocator {
unsigned char Allocate(Object_143353F60*, int, Object_143353F60_1*, Object_143353F60_2*, void*);   // 0x0000000143353F60
} }
void* sub_0000000143377570(void*);   // 0x0000000143377570
void sub_0000000143377580(void*, void*);   // 0x0000000143377580
void* sub_000000014337BED0(void*, void*);   // 0x000000014337BED0
bool sub_0000000143396A60(void*);   // 0x0000000143396A60
void* sub_00000001433A1BC0(Object_1433A1BC0*);   // 0x00000001433A1BC0
void sub_00000001433A2A40(Object_1433A2A40*, void**);   // 0x00000001433A2A40

namespace pm_dx12 { namespace DescriptorHeapAllocator { void* AllocatePage(Object_1433540C0* pArg1, int reqSize); } }

// 0x00000001433540C0
void* pm_dx12::DescriptorHeapAllocator::AllocatePage(Object_1433540C0* pArg1, int reqSize)
{
    int pagesCount = (unsigned int)(reqSize + pArg1->n80 - 1) / (unsigned int)pArg1->n80;
    unsigned int size = pagesCount * pArg1->n80;
    void* pages;
    sub_000000014337BED0(&pages, sub_0000000143377570(&pArg1->nE8));
    void* unallocatedPage = 0;
    Object_1433540C0_2* page = 0;
    while (!sub_0000000143396A60(&pages))
    {
        Object_1433540C0_1* testPage = (Object_1433540C0_1*)sub_00000001433A1BC0((Object_1433A1BC0*)(&pages));
        if (!testPage->pageSize)
        {
            sub_0000000143377580(&testPage, &unallocatedPage);
        }
        else
        {
            if (testPage->pageSize >= size && (!page || page->n44 > testPage->pageSize))
            {
                sub_0000000143377580(&testPage, &page);
            }
        }
        if (testPage)
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)testPage);
        }
    }
    if (!page)
    {
        page = (Object_1433540C0_2*)unallocatedPage;
        if (!page)
        {
            page = (Object_1433540C0_2*)((Interface_1433540C0*)pArg1->p30)->vf1(80, 16);
            page->p08 = pArg1;
            Object_1433540C0_3 tLocal7 = {};
            *(Object_1433540C0_3*)(&page->p10) = tLocal7;
            Object_1433540C0_3 tLocal8 = {};
            *(Object_1433540C0_3*)(&page->n20) = tLocal8;
            page->p30 = 0;
            page->n44 = 0;
        }
        if (!pm_dx12::DescriptorHeapAllocator::Allocate((Object_143353F60*)pArg1, size, (Object_143353F60_1*)(&page->p10), (Object_143353F60_2*)(&page->n20), (void*)"DescriptorMemoryStreamPage"))
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)page);
            return 0;
        }
        page->n40 = (unsigned int)(int)(long long)((char*)page->p10 - (char*)pArg1->pC0) / (unsigned int)pArg1->n100;
        page->n44 = size;
    }
    else
    {
        if (unallocatedPage)
        {
            sub_00000001433A2A40((Object_1433A2A40*)(&pArg1->nE8), (void**)unallocatedPage);
        }
    }
    page->n48 = 0;
    return page;
}
