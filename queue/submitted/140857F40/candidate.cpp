// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Object_140857F40;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140857F40
{
    char _unk0x00[0x20];
};

void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int SKILLDESC_GetETypeDamageStr(int);   // 0x000000014084D9D0
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
int sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
// iblis: differs its result is used here
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140857F40
void sub_0000000140857F40(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    if (!nArg5)
        nArg5 = SKILLDESC_GetETypeDamageStr(nArg4);
    if (nArg5)
    {
        Object_140857F40 tLocal1;
        if ((nArg2 != 0 || nArg3 != 0) && nArg2 != nArg3)
            sub_000000014084E700(&tLocal1, nArg2, nArg3, 0, 0);
        else
            sub_000000014084E5C0(&tLocal1, nArg2, 0);
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg5));
        sub_000000014040D240(pArg1, &tLocal1);
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
}
