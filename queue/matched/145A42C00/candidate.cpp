// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A42C00;
struct Object_145A42C00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000145A42C00
void* sub_0000000145A42C00(Object_145A42C00* pArg1)
{
    (void)(pArg1->n08 << 24 >> 24 == 4 || (_wassert((const wchar_t*)L"type_ == stringValue", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\jsoncpp\\1.0-src\\noarch\\src\\json_value.cpp", 679), 0));
    return pArg1->p00;
}
