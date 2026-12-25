// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143637770;
struct Object_143637770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

extern char g_0000000148240F10[];   // 0x0000000148240F10
void sub_0000000143637720(void*);   // 0x0000000143637720
void sub_0000000143637740(void*);   // 0x0000000143637740

// 0x0000000143637770
void sub_0000000143637770(Object_143637770* pArg1)
{
    pArg1->p00 = g_0000000148240F10;
    sub_0000000143637720(&pArg1->n20);
    sub_0000000143637740(&pArg1->n10);
}
