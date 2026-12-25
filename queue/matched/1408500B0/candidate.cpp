// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408500B0;
struct Object_1408500B0_1;
struct Object_1408500B0_2;
struct Object_1408500B0_2
{
    char _unk0x00[0x10];
};
struct Object_1408500B0_1
{
    char _unk0x00[0x10];
};
struct Object_1408500B0
{
    char _unk0x00[0x20];
};

void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408500B0
void sub_00000001408500B0(void* pArg1, int nArg2)
{
    Object_1408500B0 tLocal1;
    sub_000000014084E5C0(&tLocal1, nArg2, 0);
    sub_000000014040D240(pArg1, sub_0000000140F44550(0x5304));
    sub_000000014040D240(pArg1, &tLocal1);
    Object_1408500B0_1 tLocal2;
    Object_1408500B0_1* pLocal3 = &tLocal2;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal3, (void*)"space")));
    sub_000000014040D240(pArg1, sub_0000000140F44550(0x5300));
    sub_000000014040D240(pArg1, sub_0000000140F44550(0x5305));
    Object_1408500B0_2 tLocal4;
    Object_1408500B0_2* pLocal5 = &tLocal4;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"newline")));
}
