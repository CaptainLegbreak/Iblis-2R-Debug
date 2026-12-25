// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143472050;
struct Object_143474450;
struct Object_143472050
{
    void* p00;                              // 0x00
    char _unk0x08[0x140];
    void* p148;                             // 0x148
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
};

extern char g_00000001481EF0F0[];   // 0x00000001481EF0F0
void sub_00000001434255A0(void*);   // 0x00000001434255A0
void sub_0000000143474450(Object_143474450**);   // 0x0000000143474450
void sub_00000001434746F0(void*);   // 0x00000001434746F0
void* sub_0000000143475020(void*);   // 0x0000000143475020

// 0x0000000143472050
void sub_0000000143472050(Object_143472050* pArg1)
{
    pArg1->p00 = g_00000001481EF0F0;
    pArg1->p148 = sub_0000000143475020(pArg1->p148);
    sub_00000001434746F0(&pArg1->n158);
    sub_0000000143474450((Object_143474450**)(&pArg1->n150));
    sub_00000001434255A0(pArg1);
}
