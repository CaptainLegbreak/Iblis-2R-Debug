// Fog's NarrowCast from int to unsigned short: the value must survive the cast.
#include "D2Assert.h"

template <typename T>
int signof(const T& nValue);
template <>
int signof<unsigned short>(const unsigned short& nValue);   // 0x00000001403A6760
template <>
int signof<int>(const int& nValue);   // 0x0000000140340C30

template <typename t_targetType, typename t_sourceType>
t_targetType NarrowCast(t_sourceType val)
{
    t_targetType result = (t_targetType)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT(t_sourceType(result) == val && signof(result) == signof(val));
    return result;
}

// 0x0000000140DEAD10
template unsigned short NarrowCast<unsigned short, int>(int val);
