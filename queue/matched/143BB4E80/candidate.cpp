// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BB4E80)(void*, void*, int);
struct Object_143BB4E80;
struct Object_143BB4E80
{
    Fn_143BB4E80 p00;                       // 0x00
    void* p08;                              // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BB4E80
void sub_0000000143BB4E80(Object_143BB4E80* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = (unsigned char)(nArg2 & 0xFF);
    (void)(nArg2 <= 128 || (_wassert((const wchar_t*)L"length <= 128", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h", 583), 0));
    pArg1->p00(pArg1->p08, &nLocal1, 1);
    pArg1->p00(pArg1->p08, pArg3, nArg2);
}
