// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5AEF0;
struct Object_145A5AEF0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    unsigned char n58;                  // 0x58
};

void* sub_000000014088C800(void*);   // 0x000000014088C800
void resize_1419C5040(void*, void*, unsigned char);   // 0x00000001419C5040
// iblis: differs a member of the C++ library whose name can't be written here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A5AEF0
void sub_0000000145A5AEF0(Object_145A5AEF0* pArg1)
{
    sub_000000014088C800(&pArg1->n28) >= sub_000000014088C800(&pArg1->n58) || (_wassert(L"indentString_.size() >= indentation_.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_writer.cpp", 758), 0);
    void* pLocal1 = &pArg1->n28;
    resize_1419C5040(pLocal1, (void*)((char*)sub_000000014088C800(&pArg1->n28) - (char*)sub_000000014088C800(&pArg1->n58)), 0);
}
