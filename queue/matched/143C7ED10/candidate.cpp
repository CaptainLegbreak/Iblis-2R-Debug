// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7ED10;
struct Object_143C7ED10_1;
struct Object_143C7ED10_2;
struct Object_143C7ED10_2
{
    char _unk0x00[0x10];
};
struct Object_143C7ED10_1
{
    char _unk0x00[0x10];
};
struct Object_143C7ED10
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C7ED10
void sub_0000000143C7ED10(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_143C7ED10 tLocal1;
    sub_00000001403FBB10(&tLocal1);
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_000000014033DC20(pArg3);
        void* pLocal3 = sub_000000014033DC20(pArg4);
        Object_143C7ED10_1 tLocal4;
        Object_143C7ED10_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal5, (void*)"D2CommandChannelResponseAcceptSuccess"));
        sub_00000001404109E0(&tLocal1, pLocal6, pLocal3, pLocal2);
        sub_00000001408F9CA0(&tLocal1);
    }
    else
    {
        void* pLocal7 = sub_000000014033DC20(pArg3);
        void* pLocal8 = sub_000000014033DC20(pArg4);
        Object_143C7ED10_2 tLocal9;
        Object_143C7ED10_2* pLocal10 = &tLocal9;
        void* pLocal11 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal10, (void*)"D2CommandChannelResponseAcceptFailed"));
        sub_00000001404109E0(&tLocal1, pLocal11, pLocal8, pLocal7);
        sub_00000001408F9CA0(&tLocal1);
    }
    sub_0000000140386330(&tLocal1);
}
