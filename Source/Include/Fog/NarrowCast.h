#pragma once
// Fog's checked narrowing: the value has to survive the smaller type, with its sign (Fog/include/Fog/NarrowCast.h).
#include "D2Assert.h"

#define NARROWCAST_ASSERT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// 0x0000000140340C30
inline int sub_0000000140340C30(const int& val)
{
    return val < 0 ? -1 : 1;
}

// 0x00000001403823D0
inline int sub_00000001403823D0(const unsigned long long& val)
{
    return 1;
}

// 0x0000000140382210
inline int sub_0000000140382210(unsigned long long val)
{
    int result = (int)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    NARROWCAST_ASSERT((unsigned long long)result == val && sub_0000000140340C30(result) == sub_00000001403823D0(val), "t_sourceType(result) == val && signof(result) == signof(val)");
    return result;
}

// 0x00000001403A6770
inline int sub_00000001403A6770(const unsigned int& val)
{
    return 1;
}

// 0x00000001403A6760
inline int sub_00000001403A6760(const unsigned short& val)
{
    return 1;
}

// 0x00000001403EBCF0
inline int sub_00000001403EBCF0(const unsigned char& val)
{
    return 1;
}

// 0x0000000140340C70
inline int sub_0000000140340C70(const long long& val)
{
    return val < 0 ? -1 : 1;
}

// 0x00000001403D26B0
inline unsigned int sub_00000001403D26B0(unsigned long long val)
{
    unsigned int result = (unsigned int)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    NARROWCAST_ASSERT((unsigned long long)result == val && sub_00000001403A6770(result) == sub_00000001403823D0(val), "t_sourceType(result) == val && signof(result) == signof(val)");
    return result;
}

// 0x00000001403A66D0
inline int sub_00000001403A66D0(unsigned int val)
{
    int result = (int)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    NARROWCAST_ASSERT((unsigned int)result == val && sub_0000000140340C30(result) == sub_00000001403A6770(val), "t_sourceType(result) == val && signof(result) == signof(val)");
    return result;
}

// 0x00000001403A6640
inline unsigned short sub_00000001403A6640(unsigned long long val)
{
    unsigned short result = (unsigned short)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    NARROWCAST_ASSERT((unsigned long long)result == val && sub_00000001403A6760(result) == sub_00000001403823D0(val), "t_sourceType(result) == val && signof(result) == signof(val)");
    return result;
}

// 0x00000001403EBAD0
inline unsigned char sub_00000001403EBAD0(long long val)
{
    unsigned char result = (unsigned char)val;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    NARROWCAST_ASSERT((long long)result == val && sub_00000001403EBCF0(result) == sub_0000000140340C70(val), "t_sourceType(result) == val && signof(result) == signof(val)");
    return result;
}

#undef NARROWCAST_ASSERT
