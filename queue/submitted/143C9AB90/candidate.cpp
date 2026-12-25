// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9AB90;
struct Object_143C9AB90_1;
struct Object_143C9AB90_1
{
    char _unk0x00[0x18];
};
struct Object_143C9AB90
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C9AB90
void sub_0000000143C9AB90(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 == 0)
    {
        Object_143C9AB90 tLocal1;
        sub_00000001403FBB10(&tLocal1);
        void* pLocal2 = sub_000000014033DC20(pArg3);
        Object_143C9AB90_1 tLocal3;
        Object_143C9AB90_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, (void*)"strUserHasBeenUnignored"));
        sub_00000001404109E0(&tLocal1, pLocal5, pLocal2);
        sub_00000001408F9CA0(&tLocal1);
        sub_0000000140386330(&tLocal1);
    }
}
