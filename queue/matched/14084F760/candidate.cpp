// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084F760;
struct Object_14084F760_1;
struct Object_14084F760_1
{
    char _unk0x00[0x10];
};
struct Object_14084F760
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
// iblis: differs its result is used here
int sub_000000014084E700(void*, int, int, unsigned char, unsigned char);   // 0x000000014084E700
// iblis: differs its result is used here
void sub_000000014084F680(void*, unsigned short, unsigned short, int, unsigned char);   // 0x000000014084F680
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084F760
void sub_000000014084F760(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    if (nArg4 == nArg5)
    {
        sub_000000014084F680(pArg1, nArg2, nArg3, nArg4, 0);
        return;
    }
    Object_14084F760 tLocal1;
    sub_000000014084E700(&tLocal1, nArg4, nArg5, nArg6, 0);
    if (nArg2 != 0x1506)
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
    sub_000000014040D240(pArg1, &tLocal1);
    if (nArg3 != 0x1506)
        sub_000000014040D240(pArg1, sub_0000000140F44550(nArg3));
    Object_14084F760_1 tLocal2;
    Object_14084F760_1* pLocal3 = &tLocal2;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal3, (void*)"newline")));
}
