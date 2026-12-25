// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084EB10;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14084EB10
{
    char _unk0x00[0x20];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
int sub_000000014084E8D0(void*, int, int, int, int, unsigned char);   // 0x000000014084E8D0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x000000014084EB10
void sub_000000014084EB10(void* pArg1, unsigned short nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3 / 25;
    int nLocal2 = nArg3 % 25 * 10 / 25;
    int nLocal3 = nArg4 / 25;
    int nLocal4 = nArg4 % 25 * 10 / 25;
    if (nLocal1 != 0 || nLocal2 != 0 || nLocal3 != 0 || nLocal4 != 0)
    {
        Object_14084EB10 tLocal5;
        if (nLocal2 != 0 || nLocal4 != 0)
            sub_000000014084E8D0(&tLocal5, nLocal1, nLocal2, nLocal3, nLocal4, 0);
        else
            sub_000000014084E700(&tLocal5, nLocal1, nLocal3, 0, 0);
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
        sub_000000014040D240(pArg1, &tLocal5);
        sub_000000014040D240(pArg1, sub_0000000140F44550(0x10AC));
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
}
