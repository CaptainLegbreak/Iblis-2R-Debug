// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1FD80;
struct Object_141A1FD80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A1FD80
void sub_0000000141A1FD80(Object_141A1FD80* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001437D56D0(pLocal1);
    pArg1->p00 = 0;
    void* pLocal2 = pArg1->p08;
    sub_00000001437D56D0(pLocal2);
    pArg1->p08 = 0;
    void* pLocal3 = pArg1->p10;
    sub_00000001437D56D0(pLocal3);
    pArg1->p10 = 0;
}
