// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143954290;
struct Object_14394C420;
struct Object_14394C420
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};

extern char g_000000014834F590[];   // 0x000000014834F590
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014385DB90(void*);   // 0x000000014385DB90
void sub_0000000143954290(Object_143954290*);   // 0x0000000143954290

// 0x000000014394C420
void sub_000000014394C420(Object_14394C420* pArg1)
{
    pArg1->p00 = g_000000014834F590;
    void* pLocal1 = pArg1->p18;
    sub_00000001437D56D0(pLocal1);
    sub_0000000143954290((Object_143954290*)(&pArg1->n20));
    sub_000000014385DB90(pArg1);
}
