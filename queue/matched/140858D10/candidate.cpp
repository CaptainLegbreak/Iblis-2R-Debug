// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140858D10;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140858D10
{
    char _unk0x00[0x20];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140858D10
void sub_0000000140858D10(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg2 == 0x1506)
        return;
    if (nArg4 != 0 && nArg5 > 0)
    {
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"colon")));
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"space")));
        Object_140858D10 tLocal1;
        sub_000000014084E5C0(&tLocal1, nArg4, nArg6);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, sub_0000000140F44550(0xFA0));
        sub_000000014084E5C0(&tLocal1, nArg5, 0);
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"space")));
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
}
