// An optional area's copy.
#include <new>

struct D2Area
{
    __int64 an00[3];                        // 0x00
};
struct D2OptionalArea
{
    char anStorage[24];                     // 0x00
    bool bHasValue;                         // 0x18
    D2OptionalArea(const D2OptionalArea& tOther);
};

// 0x0000000140C025D0
D2OptionalArea::D2OptionalArea(const D2OptionalArea& tOther)
    : bHasValue(tOther.bHasValue)
{
    if (bHasValue)
    {
        const D2Area& tValue = *(const D2Area*)tOther.anStorage;
        ::new ((void*)anStorage) D2Area(tValue);
    }
}
