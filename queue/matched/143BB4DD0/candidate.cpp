// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143BB4DD0)(void*, void*, int);
struct Object_143BB4DD0;
struct Object_143BB4DD0
{
    Fn_143BB4DD0 p00;                       // 0x00
    void* p08;                              // 0x08
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143BB4DD0
void sub_0000000143BB4DD0(Object_143BB4DD0* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = (unsigned char)(nArg2 + 128 & 0xFF);
    (void)(nArg2 + 128 <= 255 || (_wassert((const wchar_t*)L"length+128 <= 255", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\stb\\h\\stb_image_write.h", 575), 0));
    pArg1->p00(pArg1->p08, &nLocal1, 1);
    pArg1->p00(pArg1->p08, &nArg3, 1);
}
