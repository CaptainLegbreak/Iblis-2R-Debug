// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084F9E0;
struct Object_14084F9E0_1;
struct Object_14084F9E0_2;
struct Object_14084F9E0_2
{
    char _unk0x00[0x10];
};
struct Object_14084F9E0_1
{
    char _unk0x00[0x10];
};
struct Object_14084F9E0
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
// iblis: differs its result is used here
int sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
// iblis: differs its result is used here
void sub_000000014084EFC0(void*, unsigned short, int, unsigned char);   // 0x000000014084EFC0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084F9E0
void sub_000000014084F9E0(void* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg3 == nArg4)
    {
        sub_000000014084EFC0(pArg1, nArg2, nArg3, nArg5);
        return;
    }
    Object_14084F9E0 tLocal1;
    sub_000000014084E700(&tLocal1, nArg3, nArg4, nArg5, 0);
    sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
    if (nArg6)
    {
        Object_14084F9E0_1 tLocal2;
        Object_14084F9E0_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal3, (void*)"space")));
    }
    sub_000000014040D240(pArg1, &tLocal1);
    Object_14084F9E0_2 tLocal4;
    Object_14084F9E0_2* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"newline")));
}
