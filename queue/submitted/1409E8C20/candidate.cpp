// The whole-tile part of a dynamic path's X coordinate (16.16 fixed point).
#include <assert.h>
extern "C" void __cdecl _wassert(const wchar_t* szMessage, const wchar_t* szFile, unsigned nLine);   // 0x0000000143A72220

struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;               // +0x00
    unsigned int dwPrecisionY;               // +0x04
};

// 0x00000001409E8C20
int sub_00000001409E8C20(void* hPath)
{
    D2DynamicPathStrc* ptPath = (D2DynamicPathStrc*)hPath;
#line 2346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    assert(hPath != nullptr);
    return (unsigned short)(ptPath->dwPrecisionX >> 16);
}
