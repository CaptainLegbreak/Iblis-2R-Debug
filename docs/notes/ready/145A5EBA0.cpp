#include <exception>
#include <intrin.h>

extern "C" __declspec(dllimport) int IsProcessorFeaturePresent(unsigned long nFeature);

// 0x0000000145A5EBA0
void sub_0000000145A5EBA0()
{
    if (IsProcessorFeaturePresent(23))
    {
        __fastfail(5);
    }
    terminate();
}
