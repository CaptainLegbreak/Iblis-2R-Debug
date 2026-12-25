// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143F9DD40;
struct Object_143F9DD40_1;
struct Object_143F9DD40_2;
struct Object_143F9DD40_3;
struct Object_143F9DD40_3
{
    char _unk0x00[0x4];
};
struct Object_143F9DD40_2
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    char _unk0x04[0x2E];
    short n32;                              // 0x32
    char _unk0x34[0x44];
    Object_143F9DD40_3 t78;                 // 0x78
    char _unk0x7C[0x164];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9DD40_1
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    Object_143F9DD40_3 t08;                 // 0x08
};
struct Object_143F9DD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2* pArg2);
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* m_chronData;                      // 0x90
};

void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010

// 0x0000000143F9DD40
void Object_143F9DD40::sub_0000000143F9DD40(Object_143F9DD40_2* pArg2)
{
#line 117 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    D2_ASSERT(m_chronData);
    if (!this->m_chronData)
        return;
    void* pLocal1 = this->m_chronData;
    Object_143F9DD40_1* pLocal2 = (Object_143F9DD40_1*)sub_0000000140B2F010(pLocal1, this->n8A, pArg2->n02);
    if (pLocal2)
    {
        pArg2->n1E0 = 1;
        pArg2->t78 = pLocal2->t08;
        pArg2->n32 = pLocal2->n06;
    }
}
