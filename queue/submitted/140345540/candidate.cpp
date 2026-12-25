// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140346C90_2;
struct Object_140345540;
struct Object_140345540
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};

extern char g_0000000145B90BB0[];   // 0x0000000145B90BB0
void sub_0000000140345860(void*);   // 0x0000000140345860
void sub_00000001403469F0(void*, void*);   // 0x00000001403469F0
void* sub_0000000140346C90(Object_140346C90_2*);   // 0x0000000140346C90
void sub_00000001437954A0(void*);   // 0x00000001437954A0

// 0x0000000140345540
void sub_0000000140345540(Object_140345540* pArg1)
{
    pArg1->p00 = g_0000000145B90BB0;
    void* pLocal1;
    while ((pLocal1 = sub_0000000140346C90((Object_140346C90_2*)(&pArg1->n20)), pLocal1))
    {
        sub_00000001403469F0(pArg1, pLocal1);
    }
    sub_00000001437954A0(&pArg1->n30);
    sub_0000000140345860(pArg1);
}
