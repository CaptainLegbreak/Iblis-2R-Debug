// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C7F770;
struct Object_143C7F770_1;
struct Object_143C7F770_2;
struct Object_143C7F770_3;
struct Object_143C7F770_3
{
    char _unk0x00[0x10];
};
struct Object_143C7F770_2
{
    char _unk0x00[0x10];
};
struct Object_143C7F770_1
{
    char _unk0x00[0x10];
};
struct Object_143C7F770
{
    char _unk0x00[0x120];
};
struct Buffer
{
    char _unk0x00[0x30];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000143C7F770
void sub_0000000143C7F770(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_143C7F770 tLocal1;
    sub_00000001403FBB10(&tLocal1);
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_000000014033DC20(pArg4);
        void* pLocal3 = sub_000000014033DC20(pArg3);
        Object_143C7F770_1 tLocal4;
        Object_143C7F770_1* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000140F44630(sub_0000000140384160(pLocal5, (void*)"D2CommandChannelResponseDesignateSuccess"));
        sub_00000001404109E0(&tLocal1, pLocal6, pLocal3, pLocal2);
        sub_00000001408F9CA0(&tLocal1);
    }
    else if (nArg2 == 0x271D)
    {
        unsigned char nLocal7;
        void* pLocal8 = sub_0000000140335370(&nLocal7);
        Object_143C7F770_2 tLocal9;
        Object_143C7F770_2* pLocal10 = &tLocal9;
        void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"D2CommandChannelResponseDesignateFailedNoPermissions"));
        Buffer tLocal12;
        sub_00000001403353E0(&tLocal12, (void const*)pLocal11, (unsigned long long)pLocal8);
        sub_00000001408F9CA0(&tLocal12);
        FreeBuffer(tLocal12);
    }
    else
    {
        void* pLocal13 = sub_000000014033DC20(pArg4);
        void* pLocal14 = sub_000000014033DC20(pArg3);
        Object_143C7F770_3 tLocal15;
        Object_143C7F770_3* pLocal16 = &tLocal15;
        void* pLocal17 = sub_0000000140F44630(sub_0000000140384160(pLocal16, (void*)"D2CommandChannelResponseDesignateFailed"));
        sub_00000001404109E0(&tLocal1, pLocal17, pLocal14, pLocal13);
        sub_00000001408F9CA0(&tLocal1);
    }
    sub_0000000140386330(&tLocal1);
}
