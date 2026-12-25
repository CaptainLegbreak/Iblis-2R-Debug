// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415EF0D0;
struct Object_1415EF0D0_1;
struct Object_1415EF0D0
{
    Object_1415EF0D0_1* p00;            // 0x00
};
struct Object_1415EF0D0_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
};

extern char g_0000000145FA722C[];   // 0x0000000145FA722C
extern char g_0000000149A153C8[];   // 0x0000000149A153C8
void sub_00000001415EE290(void*, void*, void*, void*);   // 0x00000001415EE290

// 0x00000001415EF0D0
void sub_00000001415EF0D0(Object_1415EF0D0* pArg1, ...)
{
    sub_00000001415EE290(g_0000000149A153C8, (void*)"TabBarWidget only supports 1 to %d tabs, but %d were requested.", g_0000000145FA722C, &pArg1->p00->n558);
}
