// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DC52B0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143DC52B0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149C7E668;   // 0x0000000149C7E668
extern void* g_0000000149C7E678;   // 0x0000000149C7E678
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143C532D0(void*);   // 0x0000000143C532D0
void* sub_0000000143C58DB0(void*);   // 0x0000000143C58DB0
void sub_0000000143C593F0(void*);   // 0x0000000143C593F0
void* sub_0000000143C5C110(void*);   // 0x0000000143C5C110
void* sub_0000000143C6AE10(void*);   // 0x0000000143C6AE10
void* sub_0000000143DC6400(void*, void*);   // 0x0000000143DC6400
bool sub_0000000143DC6510(void*);   // 0x0000000143DC6510

// 0x0000000143DC52B0
void sub_0000000143DC52B0(void* pArg1)
{
    Object_143DC52B0 tLocal1;
    sub_0000000143C58DB0(&tLocal1);
    sub_0000000143C532D0(&tLocal1);
    if (sub_0000000143DC6510(&tLocal1))
    {
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E668)), (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_00000001408F9CA0(&tLocal2);
        FreeBuffer(tLocal2);
    }
    else
    {
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7E678)), (unsigned long long)sub_0000000140335370(&nLocal5));
        for (int nLocal6 = 0; (unsigned long long)(long long)nLocal6 < (unsigned long long)sub_0000000143C5C110(&tLocal1); ++nLocal6)
        {
            sub_000000014033D8E0(&tLocal4, (void*)"\n");
            sub_00000001403C2910(&tLocal4, sub_0000000143C6AE10(sub_0000000143DC6400(&tLocal1, (void*)(long long)nLocal6)));
        }
        sub_00000001408F9CA0(&tLocal4);
        FreeBuffer(tLocal4);
    }
    sub_0000000143C593F0(&tLocal1);
}
