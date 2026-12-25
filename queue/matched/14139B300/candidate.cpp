// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14139B300;
struct Object_14139B300_1;
struct Object_14139B300
{
    void* p00;                          // 0x00
    Object_14139B300_1* p08;            // 0x08
};
struct Object_14139B300_1
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001499FD3A0[];   // 0x00000001499FD3A0
void sub_00000001403663D0(void*, void*, void*);   // 0x00000001403663D0

// 0x000000014139B300
void sub_000000014139B300(Object_14139B300* pArg1, ...)
{
    sub_00000001403663D0(g_00000001499FD3A0, pArg1->p00, &pArg1->p08->n00);
}
