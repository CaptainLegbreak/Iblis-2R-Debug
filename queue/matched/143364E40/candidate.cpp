// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_0000000143386700(int, int);   // 0x0000000143386700
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143364E40
int sub_0000000143364E40(unsigned char nArg1, unsigned char nArg2)
{
    switch (nArg2)
    {
    case 0:
        return 0;
    case 1:
        return 128;
    case 2:
        return sub_0000000143386700(32, 128);
    case 3:
        return 64;
    case 4:
        return sub_0000000143386700(32, 64);
    case 5:
        return sub_0000000143386700(128, 64);
    case 6:
        return sub_0000000143386700(sub_0000000143386700(32, 128), 64);
    case 8:
        return 8;
    case 7:
        return 32;
    case 9:
        return sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(nArg1), 32)) ? 16 : 4;
    case 10:
        return 0;
    case 11:
        return 0x400;
    case 12:
        return 0x800;
    case 13:
        return 0x1000;
    case 14:
        return 0x2000;
    }
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_conversion.h"
    D2_ASSERT(0);
    return 0;
}
