// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_1408CBF00;
struct Object_140C6BB50;

void sub_00000001405529C0(void*, void*, unsigned char, unsigned char);   // 0x00000001405529C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50

// 0x00000001408CB050
void sub_00000001408CB050(Object_1408CBF00* pArg1, void* pArg2, unsigned char page, unsigned char nArg4)
{
    Object_140C6BB50* pLocal1 = (Object_140C6BB50*)sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    switch (Byte(page))
    {
    case Byte(0):
        sub_00000001405529C0(pLocal1, pLocal2, 1, nArg4);
        break;
    case Byte(255):
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(false);
        break;
    case Byte(3):
        sub_00000001405529C0(pLocal1, pLocal2, 2, nArg4);
        break;
    default:
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp"
        D2_ASSERT(page);
    }
    sub_0000000140601530(sub_000000014064FEF0(pLocal1), nullptr, 0, 0, 0);
}
