#include <atomic>
#include <intrin.h>
#include <intrin.h>
using Free_00000001405A5060 = void (*)(void*, int);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void**);
struct Body
{
    virtual void Destroy(int);
    volatile long refs;
};
struct Ref
{
    Body* p;
    ~Ref();   // 0x0000000140A05270
};
struct Owner
{
    Ref first, second;
    ~Owner();
};
// non-original: explicit Win64 free-hook fallback view preserves canonical pointer-only declaration and observed zero flags. Actual owning members destroy in reverse declaration order.
// 0x0000000140A05230
Owner::~Owner()
{
}
