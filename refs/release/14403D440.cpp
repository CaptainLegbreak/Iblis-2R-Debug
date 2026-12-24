// Starting point from Iblis-2R, Release 0x140CDA600 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <intrin.h>
// non-original: reads a pointer with an intrinsic, which the compiler moves less freely than a plain load
template<class T> __forceinline T* ReadPointer(T* const& pMember)
{
    __int64 nValue = __iso_volatile_load64((const volatile __int64*)&pMember);
    return *(T**)&nValue;
}

struct Vec3_0000000140CDA140
{
    float fX;                               // 0x00
    float fY;                               // 0x04
    float fZ;                               // 0x08

    Vec3_0000000140CDA140(float x, float y, float z) : fX(x), fY(y), fZ(z) {}
};

int sub_0000000140CFAF80(void* pScene, void* pUnused, void* pArg3, int nFlags, Vec3_0000000140CDA140* pFrom, Vec3_0000000140CDA140* pTo);

struct Object_0000000140CDA140
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool IsActive();
    void* unk0x08;
    void* unk0x10;
    void* pScene;                           // 0x18
};

// Asks the scene to accept (x, y, z) when the object is active; true when the scene returns 0.
// 0x000000014403D440
bool sub_000000014403D440(Object_0000000140CDA140* pThis, float fFromX, float fFromY, float fFromZ, float fToX, float fToY, float fToZ)
{
    if (!pThis->IsActive())
        return false;
    Vec3_0000000140CDA140 tFrom(fFromX, fFromY, fFromZ);
    Vec3_0000000140CDA140 tTo(fToX, fToY, fToZ);
    return sub_0000000140CFAF80(ReadPointer(pThis->pScene), pThis->unk0x08, nullptr, 0, &tFrom, &tTo) == 0;
}
