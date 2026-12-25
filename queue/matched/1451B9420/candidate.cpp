// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451B9320;

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void sub_00000001451B9320(Object_1451B9320*);   // 0x00000001451B9320

// 0x00000001451B9420
void* sub_00000001451B9420(void* pArg1, int nArg2)
{
    sub_00000001451B9320((Object_1451B9320*)((char*)pArg1 - 144));
    if (nArg2 & 1)
    {
        operator delete((char*)pArg1 - 144, 240);
    }
    return (char*)pArg1 - 144;
}
