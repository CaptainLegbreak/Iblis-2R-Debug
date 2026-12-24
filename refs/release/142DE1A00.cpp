// Starting point from Iblis-2R, Release 0x1408C0170 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2R/Allocator.h"
extern const char g_0000000141670CB0[];
extern const char g_00000001416703C8[];
struct Loader_140E5F590
{
    ~Loader_140E5F590();
};
struct Object_1408CB130
{
    ~Object_1408CB130();
};

// Scalar deleting destructor (compiler-made in the original): runs the destructor body, then frees the object when
// asked to.
// 0x0000000142DE1A00
void* sub_0000000142DE1A00(void* pObject, unsigned int nFlags)
{
    *reinterpret_cast<const void**>(reinterpret_cast<char*>(pObject)) = g_0000000141670CB0;
    *reinterpret_cast<const void**>(reinterpret_cast<char*>(pObject) + 0x8) = g_00000001416703C8;
    ((Loader_140E5F590*)(reinterpret_cast<char*>(pObject) + 0x358))->~Loader_140E5F590();
    ((Object_1408CB130*)pObject)->~Object_1408CB130();
    if (nFlags & 1)
    {
        GetAllocator()->Free(pObject);
    }
    return pObject;
}
