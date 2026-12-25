// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))



// 0x00000001431E58B0
void* sub_00000001431E58B0(int nArg1)
{
    switch ((unsigned int)nArg1)
    {
    case 1:
        return (void*)"Default";
    case 2:
        return (void*)"Outer";
    case 4:
        return (void*)"Inner";
    case 8:
        return (void*)"Pristine";
    case 16:
        return (void*)"Damaged";
    case 32:
        return (void*)"HairNoHelmet";
    case 64:
        return (void*)"HairHelmet1";
    case 128:
        return (void*)"HairHelmet2";
    case 256:
        return (void*)"ItemOnGround";
    case 512:
        return (void*)"WeaponArmed";
    case 1024:
        return (void*)"UserLayer1";
    case 2048:
        return (void*)"UserLayer2";
    case 4096:
        return (void*)"UserLayer3";
    case 8192:
        return (void*)"UserLayer4";
    case 16384:
        return (void*)"UserLayer5";
    case 32768:
        return (void*)"UserLayer6";
    case 65536:
        return (void*)"UserLayer7";
    case 131072:
        return (void*)"UserLayer8";
    case 262144:
        return (void*)"UserLayer9";
    case 524288:
        return (void*)"UserLayer10";
    case 1048576:
        return (void*)"UserLayer11";
    case 2097152:
        return (void*)"UserLayer12";
    case 4194304:
        return (void*)"UserLayer13";
    case 8388608:
        return (void*)"UserLayer14";
    case 16777216:
        return (void*)"UserLayer15";
    case 33554432:
        return (void*)"UserLayer16";
    case 67108864:
        return (void*)"UserLayer17";
    case 134217728:
        return (void*)"UserLayer18";
    case 268435456:
        return (void*)"UserLayer19";
    case 536870912:
        return (void*)"UserLayer20";
    case 1073741824:
        return (void*)"UserLayer21";
    case -2147483648:
        return (void*)"HideAll";
    default:
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh_helpers.cpp"
        D2_ASSERT_TEXT(false, "false");
        return (void*)"INVALID_LAYER";
    }
}
