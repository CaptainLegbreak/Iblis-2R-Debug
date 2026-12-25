// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    casShmemVersion5 = 5,
};
struct Object_143639090;
struct Object_143639090_1;
struct Object_143639090_2;
struct Object_143639090_2
{
    void* _unk0x00[2];
};
struct Object_143639090_1
{
    unsigned int version;                   // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xFF];
    int n108;                               // 0x108
    unsigned int n10C;                      // 0x10C
    char _unk0x110[0x40];
    int n150;                               // 0x150
};
struct Object_143639090
{
    Object_143639090_1* p00;                // 0x00
    long long n08;                          // 0x08
    char _unk0x10[0x10];
    Object_143639090_1* p20;                // 0x20
};

bool sub_0000000140367930(void*);   // 0x0000000140367930
int sub_0000000143620260(int, int);   // 0x0000000143620260
int sub_0000000143639C00(void*, void*, int, void*, void*, int*);   // 0x0000000143639C00
void* sub_000000014363A050(void*, void*);   // 0x000000014363A050
void* sub_000000014363A0A0(void*, void*);   // 0x000000014363A0A0
void sub_000000014363A160(void*);   // 0x000000014363A160
void sub_000000014363A390(void*);   // 0x000000014363A390
int sub_00000001436456F0(void*);   // 0x00000001436456F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143639090
int sub_0000000143639090(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_143639090* pArg5, unsigned char* pArg6, void* pArg7)
{
    *pArg6 = 0;
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp"
    D2_ASSERT_TEXT(nArg3 != 2, "mode != casDynamicOpenMode::ReadExisting");
    int nLocal1 = sub_00000001436456F0(pArg2);
    if (nLocal1 == 1)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 284, (char const*)"Invalid drive type for shared memory at '%s'", pArg2);
        return 13;
    }
    if (nLocal1 == 0)
        LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 291, (char const*)"Unable to determine drive type for '%s'.", pArg2);
    int nLocal2 = sub_0000000143639C00(pArg1, pArg2, nArg3, pArg4, pArg5, (int*)pArg7);
    if (nLocal2 != 0)
        return nLocal2;
    Object_143639090_1* hdr = pArg5->p20;
    if (nArg3 == 4 || nArg3 == 5)
    {
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp"
        D2_ASSERT(hdr->version == casShmemVersion5);
        Object_143639090_1* pLocal3 = hdr;
        pArg5->p00 = pArg5->p20;
        pArg5->n08 = (unsigned long long)pLocal3->n10C + (long long)pArg5->p20;
        return 0;
    }
    void* pLocal4;
    Object_143639090_2 tLocal5;
    sub_000000014363A050(&tLocal5, sub_000000014363A0A0(&pLocal4, pArg5));
    if (hdr->version < 4)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 319, (char const*)"Unsupported shmem protocol version. '%u'", hdr->version);
        int nLocal6 = 5;
        sub_000000014363A160(&tLocal5);
        return nLocal6;
    }
    if (hdr->version > 5)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 325, (char const*)"Unsupported shmem protocol version. '%u'", hdr->version);
        int nLocal7 = 5;
        sub_000000014363A160(&tLocal5);
        return nLocal7;
    }
    Object_143639090_1* pLocal8 = hdr;
    if (pLocal8->n108 != 0x2AB8)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 333, (char const*)"Detected unsupported free space table format.");
        int nLocal9 = 5;
        sub_000000014363A160(&tLocal5);
        return nLocal9;
    }
    int nLocal10;
    if (hdr->version == 5 && (nLocal10 = hdr->n150, sub_0000000143620260(nLocal10, 1)) == 1)
    {
        LogWrite((char const*)"casc", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 342, (char const*)"Unable to bind container while another process has exclusive access.");
        int nLocal11 = 11;
        sub_000000014363A160(&tLocal5);
        return nLocal11;
    }
    if (pLocal8->n10C == 0 || sub_0000000140367930(&pLocal8->n08))
    {
        LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\shmem_control_block.cpp", 350, (char const*)"Detected invalid shared memory initialization.");
        *pArg6 = 1;
        int nLocal12 = 11;
        sub_000000014363A160(&tLocal5);
        return nLocal12;
    }
    pArg5->p00 = pArg5->p20;
    pArg5->n08 = (unsigned long long)pLocal8->n10C + (long long)pArg5->p20;
    sub_000000014363A390(&tLocal5);
    int nLocal13 = 0;
    sub_000000014363A160(&tLocal5);
    return nLocal13;
}
