// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140908CA0_Arg;
struct Object_140906400;
struct Object_140906400_1;
struct sub_0000000140908CA0_Arg
{
    sub_0000000140908CA0_Arg(void*);   // 0x0000000140908CA0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140908CA0_Arg(const sub_0000000140908CA0_Arg&);
    char _unk0x00[0x28];
};
struct Object_140906400_1
{
    char _unk0x00[0x28];
};
struct Object_140906400
{
    unsigned char n00;                      // 0x00
};

extern void* g_0000000149E908D0;   // 0x0000000149E908D0
extern char g_0000000149E908D8[];   // 0x0000000149E908D8
extern char g_0000000149E908E0[];   // 0x0000000149E908E0
extern char g_0000000149E908E8[];   // 0x0000000149E908E8
extern char g_0000000149E908F0[];   // 0x0000000149E908F0
extern char g_0000000149E908F8[];   // 0x0000000149E908F8
extern void* g_0000000149E90900;   // 0x0000000149E90900
void sub_00000001409065D0(int, sub_0000000140908CA0_Arg);   // 0x00000001409065D0
// iblis: differs its class has the placeholder name of its constructor here
void sub_0000000140906770(int);   // 0x0000000140906770
void sub_0000000140906D00(int);   // 0x0000000140906D00
void* sub_00000001409077F0(void*, unsigned char);   // 0x00000001409077F0
void sub_0000000140908F90(void*);   // 0x0000000140908F90
void sub_0000000141566850();   // 0x0000000141566850
void sub_00000001419A8760(void**);   // 0x00000001419A8760

// 0x0000000140906400
void sub_0000000140906400(int nArg1)
{
    if (g_0000000149E90900 || g_0000000149E908D0)
    {
        sub_0000000141566850();
        sub_00000001419A8760((void**)g_0000000149E908D8);
        sub_00000001419A8760((void**)g_0000000149E908E0);
        sub_00000001419A8760((void**)g_0000000149E908E8);
        sub_00000001419A8760((void**)g_0000000149E908F0);
        sub_00000001419A8760((void**)g_0000000149E908F8);
        Object_140906400 tLocal1 = {};
        Object_140906400_1 tLocal2;
        sub_00000001409077F0(&tLocal2, tLocal1.n00);
        sub_00000001409065D0(nArg1, sub_0000000140908CA0_Arg(&tLocal2));
        sub_0000000140908F90(&tLocal2);
    }
    if (g_0000000149E90900)
    {
        sub_0000000140906770(nArg1);
        return;
    }
    if (g_0000000149E908D0)
        sub_0000000140906D00(nArg1);
}
