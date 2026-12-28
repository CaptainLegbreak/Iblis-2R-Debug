// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) unsigned short __stdcall VkKeyScanW(unsigned short);
struct Object_1436F0F10;
struct Object_1436F0F10
{
    unsigned char n00;                  // 0x00
};

int sub_00000001436FA930(void*);   // 0x00000001436FA930
void* bcUtf8CharacterLength(char);   // 0x00000001436FF570

// 0x00000001436F0F10
int sub_00000001436F0F10(Object_1436F0F10* key)
{
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\Input.cpp"
    D2_ASSERT_TEXT(key, "key != nullptr");
    void* pLocal1 = bcUtf8CharacterLength((char)key->n00);
    if (!pLocal1)
    {
        return 0;
    }
    unsigned short aLocal3[2];
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, key, *(int*)((char*)&pLocal1 + 0), aLocal3, sub_00000001436FA930(aLocal3));
    if (!nLocal2)
    {
        return 0;
    }
    short nLocal4 = (short)VkKeyScanW(aLocal3[0]);
    return nLocal4 == -1 ? 0 : nLocal4 & 255;
}
