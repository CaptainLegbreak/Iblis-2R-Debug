// Starting point from Iblis-2R, Release 0x14041FB50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Reports whether the lookup keyed by the object's type byte finds an entry for the given id.

#include <cstdint>

struct Record_1401B7560;
Record_1401B7560* sub_000000014038E5C0(uint8_t nVersion, int nId);   // 0x000000014038E5C0

struct Object
{
    unsigned char pad0[0x106];
    unsigned char nType;
};

// 0x0000000140E24DF0
int sub_0000000140E24DF0(Object* pObject, int nUnused, int nId)
{
    return ((void*)sub_000000014038E5C0(pObject->nType, nId)) != nullptr;
}
