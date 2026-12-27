// iblis: eh:sc
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14351AC80;

void* operator new(unsigned long long);   // 0x00000001437D54F0
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0

namespace IOCursorUnit {
struct New_14351A930
{
    New_14351A930(void*);                   // 0x000000014351AC80
    char a00[32];
};

// 0x000000014351A930
void* Create_14351A930(void* pArg1, void* next)
{
    if (!next)
    {
        SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\IOUnit\\IOCursorUnit.cpp", 23, (void*)"IOCursorUnit::Create: The Cursor unit needs to be followed by another unit.");
    }
    return new New_14351A930(next);
}
}
