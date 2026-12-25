// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035CA20;
struct Object_14035CA20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

float sub_00000001419C9240(void*);   // 0x00000001419C9240
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x000000014035CA20
void sub_000000014035CA20(Object_14035CA20* pArg1)
{
    sub_00000001419C9240(pArg1->p10);
    void* pLocal1 = pArg1->p08;
    operator delete(pLocal1, 1);
}
