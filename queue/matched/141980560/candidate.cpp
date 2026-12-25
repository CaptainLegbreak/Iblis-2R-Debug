// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419814F0;

void sub_000000014197E520(void*, void*);   // 0x000000014197E520
void* sub_00000001419814F0(Object_1419814F0*);   // 0x00000001419814F0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141980560
void* sub_0000000141980560(void* pArg1)
{
    void* pLocal1 = operator new(0xE70);
    sub_000000014197E520(pArg1, pLocal1 ? sub_00000001419814F0((Object_1419814F0*)pLocal1) : 0);
    return pArg1;
}
