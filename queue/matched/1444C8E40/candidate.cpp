// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444C8F10(int*, char*, unsigned char*, int, int);   // 0x00000001444C8F10

extern unsigned short vp9_prob_cost[];   // 0x0000000148A48AC0

// 0x00000001444C8E40
void sub_00000001444C8E40(void* pArg1, void* pArg2, void* pArg3)
{
    (char)((unsigned char*)pArg3)[0] <= 0 && (char)((unsigned char*)pArg3)[1] > 0 || (_wassert(L"tree[0] <= 0 && tree[1] > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_cost.c", 61), 0);
    ((int*)pArg1)[-(char)((unsigned char*)pArg3)[0]] = vp9_prob_cost[(unsigned int)((unsigned char*)pArg2)[0]];
    sub_00000001444C8F10((int*)pArg1, (char*)pArg3, (unsigned char*)pArg2, 2, 0);
}
