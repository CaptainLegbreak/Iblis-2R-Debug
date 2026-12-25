// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394BD30;
struct Object_14394BD30
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

extern char g_000000014834F2F0[];   // 0x000000014834F2F0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014385DB90(void*);   // 0x000000014385DB90

// 0x000000014394BD30
void sub_000000014394BD30(Object_14394BD30* pArg1)
{
    pArg1->p00 = g_000000014834F2F0;
    void* pLocal1 = pArg1->p18;
    sub_00000001437D56D0(pLocal1);
    void* pLocal2 = pArg1->p20;
    sub_00000001437D56D0(pLocal2);
    sub_000000014385DB90(pArg1);
}
