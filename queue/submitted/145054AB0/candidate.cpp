// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Map_1413144C0;
struct Object_145054AB0;
struct Object_145054AB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x17];
    unsigned char n80;                      // 0x80
};

extern char g_000000014938D770[];   // 0x000000014938D770
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140477370(Map_1413144C0*);   // 0x0000000140477370
void* sub_0000000145057890();   // 0x0000000145057890
void sub_00000001450CE7B0(void*);   // 0x00000001450CE7B0
void sub_00000001450CE7D0(void*);   // 0x00000001450CE7D0
void sub_00000001450CE810(void*);   // 0x00000001450CE810
void sub_00000001450CE8B0(void*);   // 0x00000001450CE8B0
void sub_0000000145119960(void*, void*);   // 0x0000000145119960
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145054AB0
void sub_0000000145054AB0(Object_145054AB0* pArg1)
{
    pArg1->p00 = g_000000014938D770;
    void* pLocal1 = sub_0000000145057890();
    sub_0000000145119960(pLocal1, pArg1);
    sub_00000001450CE7B0(&pArg1->n80);
    sub_00000001450CE810(&pArg1->n68);
    sub_0000000140335530(&pArg1->n50);
    sub_00000001450CE7D0(&pArg1->n28);
    sub_0000000140477370((Map_1413144C0*)(&pArg1->n08));
    sub_00000001450CE8B0(pArg1);
}
