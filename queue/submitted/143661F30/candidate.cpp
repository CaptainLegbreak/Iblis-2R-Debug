// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    ERROR_IO_INCOMPLETE = 996,
    ERROR_IO_PENDING = 997,
};
enum class Byte : unsigned char {};
struct Object_143661F30;
struct Object_143661F30_1;
struct Object_143661F30_2;
struct Object_143661F30_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    int result;                             // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x20];
    unsigned int n58;                       // 0x58
    char _unk0x5C[0x14];
    void* stagingBuffer;                    // 0x70
};
struct Object_143661F30_1
{
    char _unk0x00[0x8];
    Object_143661F30_2* p08;                // 0x08
};
struct Object_143661F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
bool sub_0000000143662570(int);   // 0x0000000143662570
void sub_0000000143663090(void*, void*);   // 0x0000000143663090
bool sub_0000000143663140(void*, void*);   // 0x0000000143663140
void* sub_0000000143663300(void*, void*);   // 0x0000000143663300
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x0000000143661F30
bool sub_0000000143661F30(Object_143661F30* instance, void* pArg2, unsigned int* pArg3)
{
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(instance);
    sub_00000001437AC830(&instance->n38);
    void* pLocal1 = &instance->n40;
    Object_143661F30_1* pLocal2 = (Object_143661F30_1*)sub_0000000143663300(pLocal1, &pArg2);
    Object_143661F30_2* pending = pLocal2 ? pLocal2->p08 : nullptr;
    sub_00000001437AC860(&instance->n38);
    if (!pending)
        return true;
    int nLocal3 = WaitForSingleObject(pending->p28, -1);
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(pending->stagingBuffer == nullptr);
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(pending->result != ERROR_IO_INCOMPLETE);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\aio\\1.1.11\\src\\aio.win32.cpp"
    D2_ASSERT(pending->result != ERROR_IO_PENDING);
    unsigned char nLocal4 = sub_0000000143662570(nLocal3 == 0 ? pending->result : GetLastError());
    int nLocal5 = pending->n34;
    *pArg3 = *(unsigned int*)sub_0000000140344000(&nLocal5, &pending->n58);
    if (Byte(nLocal4) == Byte(0) && *pArg3 < pending->n58)
        nLocal4 = 6;
    void* pLocal6;
    sub_00000001414BFE70(&pLocal6, &instance->n38);
    void* pLocal7 = &instance->n40;
    pLocal2 = (Object_143661F30_1*)sub_0000000143663300(pLocal7, &pArg2);
    if (!pLocal2)
    {
        bool bLocal8 = true;
        sub_00000001414C3850(&pLocal6);
        return bLocal8;
    }
    CloseHandle(pLocal2->p08->p28);
    void* pLocal9 = instance->p00;
    sub_0000000143663090(pLocal9, pLocal2->p08);
    void* pLocal10 = &instance->n40;
    sub_0000000143663140(pLocal10, &pArg2);
    sub_00000001414C3850(&pLocal6);
    return *(bool*)&nLocal4;
}
