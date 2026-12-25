// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9BF70;
struct Object_143C9BF70_1;
struct Object_143C9BF70_2;
struct Object_143C9BF70_2
{
    char _unk0x00[0x10];
};
struct Object_143C9BF70_1
{
    char _unk0x00[0x10];
};
struct Object_143C9BF70
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C9BF70
void sub_0000000143C9BF70(void* pArg1, int nArg2, void* pArg3)
{
    Object_143C9BF70 tLocal1;
    sub_00000001403FBB10(&tLocal1);
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_000000014033DC20(pArg3);
        Object_143C9BF70_1 tLocal3;
        Object_143C9BF70_1* pLocal4 = &tLocal3;
        void* pLocal5 = sub_0000000140F44630(sub_0000000140384160(pLocal4, (void*)"strUserHasBeenIgnored"));
        sub_00000001404109E0(&tLocal1, pLocal5, pLocal2);
    }
    else
    {
        void* pLocal6 = sub_000000014033DC20(pArg3);
        Object_143C9BF70_2 tLocal7;
        Object_143C9BF70_2* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"strUnableToIgnoreUser"));
        sub_00000001404109E0(&tLocal1, pLocal9, pLocal6);
    }
    sub_00000001408F9CA0(&tLocal1);
    sub_0000000140386330(&tLocal1);
}
