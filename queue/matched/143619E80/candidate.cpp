// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143619E80;
struct Object_143619E80_1;
struct Object_143619E80_2;
struct Object_143619E80_2
{
    char _unk0x00[0x78];
};
struct Object_143619E80_1
{
    char _unk0x00[0x110];
    unsigned int an110[1];                  // 0x110
};
struct Object_143619E80
{
    char _unk0x00[0x60];
    Object_143619E80_1* p60;                // 0x60
    char _unk0x68[0x48];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x117];
    Object_143619E80_2 at1C8[1];            // 0x1C8
};

void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_000000014363A610(void*, unsigned int, void*, void*, void*, unsigned int);   // 0x000000014363A610
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143619E80
int sub_0000000143619E80(Object_143619E80* pArg1, int nArg2, void* pArg3, int nArg4)
{
#line 2365 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p60, "m_shmemCtrl.hdr");
    unsigned int nLocal1 = 0;
    void* pLocal2 = &pArg1->nB0;
    int nLocal3 = sub_000000014363A610(pLocal2, nArg2, &pArg1->at1C8[(unsigned long long)(unsigned int)nArg2], &nLocal1, pArg3, nArg4);
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x949, (char const*)"Failed to flush table '%u'. Error (%u): %s", nArg2, nLocal3, sub_00000001435F0750(nLocal3));
        return nLocal3;
    }
    Object_143619E80_1* pLocal4 = pArg1->p60;
#line 2382 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pLocal4->an110[(unsigned long long)(unsigned int)nArg2] < nLocal1, "shmemHdr->sequenceNumbers[tableIndex] < newSeqNum");
    pLocal4->an110[(unsigned long long)(unsigned int)nArg2] = nLocal1;
    return 0;
}
