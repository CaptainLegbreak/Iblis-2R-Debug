// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14084FC30;
struct Object_14084FC30_1;
struct Object_14084FC30_1
{
    char _unk0x00[0x10];
};
struct Object_14084FC30
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E690(void*, int, int, unsigned char);   // 0x000000014084E690
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x000000014084FC30
void sub_000000014084FC30(void* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = (nArg3 * 10 << 1) / 3;
    int nLocal2 = nLocal1 % 10;
    nLocal1 /= 10;
    if (nLocal1 < 1)
        nLocal1 = 1;
    Object_14084FC30 tLocal3;
    sub_000000014084E690(&tLocal3, nLocal1, nLocal2, 0);
    sub_000000014040D240(pArg1, sub_0000000140F44550(nArg2));
    sub_000000014040D240(pArg1, &tLocal3);
    if (nLocal1 == 1)
        sub_000000014040D240(pArg1, sub_0000000140F44550(0x10C0));
    else
        sub_000000014040D240(pArg1, sub_0000000140F44550(0x10B6));
    Object_14084FC30_1 tLocal4;
    Object_14084FC30_1* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"newline")));
}
