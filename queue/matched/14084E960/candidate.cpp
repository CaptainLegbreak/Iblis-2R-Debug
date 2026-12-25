// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Object_14084E960;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14084E960
{
    char _unk0x00[0x20];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
int sub_000000014084E620(void*, int, int, unsigned char);   // 0x000000014084E620
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014084E960
void sub_000000014084E960(void* pArg1, unsigned short nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3 / 25;
    int nLocal2 = nArg3 % 25 * 10 / 25;
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        Object_14084E960 tLocal3;
        if (nLocal2 != 0)
            sub_000000014084E620(&tLocal3, nLocal1, nLocal2, nArg4);
        else
            sub_000000014084E5C0(&tLocal3, nLocal1, nArg4);
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        sub_000000014040D240(pArg1, &tLocal3);
        if (nLocal1 == 1 && nLocal2 == 0)
            sub_000000014040D240(pArg1, sub_0000000140F44550(0x10AB));
        else
            sub_000000014040D240(pArg1, sub_0000000140F44550(0x10AC));
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
}
