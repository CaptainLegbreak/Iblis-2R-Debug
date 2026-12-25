// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct Object_1435F1C80;
struct Object_1435F1C80
{
    void* p00;                              // 0x00
    char _unk0x08[0xA20];
    void* pA28;                             // 0xA28
    void* pA30;                             // 0xA30
    void* pA38;                             // 0xA38
    char _unk0xA40[0x108];
    unsigned char nB48;                     // 0xB48
};

extern char g_000000014B07BECC[];   // 0x000000014B07BECC
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343C50(void*, int);   // 0x0000000140343C50
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
bool casDynamicIsOpen(void*);   // 0x00000001435F1E80
void sub_00000001435F8990(void*, void*);   // 0x00000001435F8990
void sub_00000001435F8A70(void*, void*);   // 0x00000001435F8A70
void sub_00000001435F8B50(void*, void*);   // 0x00000001435F8B50
void sub_00000001435F8BC0(void*, void*);   // 0x00000001435F8BC0
int sub_0000000143623E90(void*);   // 0x0000000143623E90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435F1C80
void sub_00000001435F1C80(Object_1435F1C80** pArg1)
{
    if (!casDynamicIsOpen(*pArg1))
        return;
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_0000000140343C50(&(*pArg1)->nB48, 5), "bcAtomicLoad(container->m_scannersOpen) == 0", "There are open scanners for this container!");
    sub_0000000140343AD0(g_000000014B07BECC, 5);
    if ((*pArg1)->pA38)
    {
        int nLocal1 = sub_0000000143623E90((*pArg1)->pA38);
        if (nLocal1 != 0)
            LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic.cpp", 878, (char const*)"Failed to flush LRU table to disk. Error (%u): %s", nLocal1, sub_00000001435F0750(nLocal1));
        void* pLocal2 = (*pArg1)->p00;
        sub_00000001435F8BC0(pLocal2, (*pArg1)->pA38);
    }
    if ((*pArg1)->pA28)
    {
        void* pLocal3 = (*pArg1)->p00;
        sub_00000001435F8A70(pLocal3, (*pArg1)->pA28);
    }
    if ((*pArg1)->pA30)
    {
        void* pLocal4 = (*pArg1)->p00;
        sub_00000001435F8B50(pLocal4, (*pArg1)->pA30);
    }
    void* pLocal5 = (*pArg1)->p00;
    sub_00000001435F8990(pLocal5, *pArg1);
    *pArg1 = nullptr;
}
