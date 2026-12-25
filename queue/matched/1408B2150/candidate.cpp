// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B2150;
struct Object_1408B2150_1;
struct Object_1408B2150_2;
struct Object_1408B2150_2
{
    char _unk0x00[0x10];
};
struct Object_1408B2150_1
{
    char _unk0x00[0x400];
};
struct Object_1408B2150
{
    char _unk0x00[0x10];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B2150
void sub_00000001408B2150(void* pArg1, int nArg2)
{
    Object_1408B2150 tLocal1;
    Object_1408B2150* pLocal2 = &tLocal1;
    Object_1408B2150_1 tLocal3;
    sub_00000001404C72F0(&tLocal3, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"ItemStats1p")), nArg2);
    sub_000000014040D210(pArg1, &tLocal3);
    Object_1408B2150_2 tLocal4;
    Object_1408B2150_2* pLocal5 = &tLocal4;
    sub_000000014040D210(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"newline")));
}
