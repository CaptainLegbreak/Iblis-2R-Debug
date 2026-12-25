// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143619700;
struct Object_143619700_1;
struct Object_143619700_1
{
    void* _unk0x00[2];
};
struct Object_143619700
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x1C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    void* p68;                              // 0x68
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001436198A0(void*, int);   // 0x00000001436198A0
int sub_0000000143645BB0(void*, int, void*);   // 0x0000000143645BB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143619700
int sub_0000000143619700(Object_143619700* pArg1, int nArg2, unsigned long long* pArg3)
{
#line 2057 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
    if (pArg1->n38 == 2 || pArg1->n38 == 4)
        return 5;
    Object_143619700_1 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n58);
    void* pLocal2 = pArg1->p68;
    int nLocal3 = sub_0000000143645BB0(pLocal2, nArg2, pArg3);
    if (nLocal3 == 16)
    {
        int nLocal4 = (int)(*pArg3 / 0x40000000);
        nLocal3 = sub_00000001436198A0(pArg1, nLocal4);
        if (nLocal3 != 0)
        {
            int nLocal5 = nLocal3;
            sub_0000000140A26BD0(&tLocal1);
            return nLocal5;
        }
        nLocal3 = sub_0000000143645BB0(pLocal2, nArg2, pArg3);
    }
    if (nLocal3 != 0)
    {
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp", 0x822, (char const*)"Failed to allocate space for key mapping. Error (%u): %s", nLocal3, sub_00000001435F0750(nLocal3));
        if (nLocal3 == 16)
            nLocal3 = 14;
    }
    int nLocal6 = nLocal3;
    sub_0000000140A26BD0(&tLocal1);
    return nLocal6;
}
