// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5D420;
struct Object_145A5D420
{
    void* p00;                          // 0x00
    char _unk0x08[0x40];
    void* p48;                          // 0x48
    char _unk0x50[0xA];
    unsigned char n5A;                  // 0x5A
};

extern char g_0000000149553B10[];   // 0x0000000149553B10
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_0000000145365C20(void*);   // 0x0000000145365C20
void sub_0000000145A5D4E0(void*);   // 0x0000000145A5D4E0

// 0x0000000145A5D420
void sub_0000000145A5D420(Object_145A5D420* pArg1)
{
    pArg1->p00 = g_0000000149553B10;
    sub_0000000145A5D4E0(pArg1);
    if (pArg1->n5A)
    {
        void* pLocal1 = pArg1->p48;
        sub_00000001437D56D0(pLocal1);
    }
    sub_0000000145365C20(pArg1);
}
