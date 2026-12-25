// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C9B550;
struct Object_143C9B550_1;
struct Object_143C9B550_2;
struct Object_143C9B550_3;
struct Object_143C9B550_4;
struct Object_143C9B550_4
{
    char _unk0x00[0x18];
};
struct Object_143C9B550_3
{
    char _unk0x00[0x10];
};
struct Object_143C9B550_2
{
    char _unk0x00[0x10];
};
struct Object_143C9B550_1
{
    char _unk0x00[0x10];
};
struct Object_143C9B550
{
    char _unk0x00[0x120];
};

extern void* g_0000000149C77470[];   // 0x0000000149C77470
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C9B550
void sub_0000000143C9B550(int* pArg1, int nArg2)
{
    if (*pArg1 >= 0 && *pArg1 <= 3)
    {
        void* pLocal1 = g_0000000149C77470[*pArg1];
        Object_143C9B550 tLocal2;
        sub_00000001403FBB10(&tLocal2);
        if (nArg2 == 0)
        {
            Object_143C9B550_1 tLocal3;
            Object_143C9B550_1* pLocal4 = &tLocal3;
            void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, pLocal1));
            Object_143C9B550_2 tLocal6;
            Object_143C9B550_2* pLocal7 = &tLocal6;
            void* pLocal8 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal7, (void*)"D2CommandsResponseSetPresenceSuccess"));
            sub_00000001404109E0(&tLocal2, pLocal8, pLocal5);
        }
        else
        {
            Object_143C9B550_3 tLocal9;
            Object_143C9B550_3* pLocal10 = &tLocal9;
            void* pLocal11 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal10, pLocal1));
            Object_143C9B550_4 tLocal12;
            Object_143C9B550_4* pLocal13 = &tLocal12;
            void* pLocal14 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal13, (void*)"D2CommandsResponseSetPresenceFailed"));
            sub_00000001404109E0(&tLocal2, pLocal14, pLocal11);
        }
        sub_00000001408F9CA0(&tLocal2);
        sub_0000000140386330(&tLocal2);
    }
}
