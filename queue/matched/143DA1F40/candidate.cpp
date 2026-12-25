// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C6E290;
struct Object_143DA1F40;
struct Object_143DA1F40_1;
struct Object_143DA1F40_2;
struct Object_143DA1F40_3;
struct Object_143DA1F40_4;
struct sub_0000000140384160_Arg;
struct sub_0000000143CA1600_Record;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143DA1F40_4
{
    char _unk0x00[0x60];
};
struct Object_143DA1F40_3
{
    char _unk0x00[0xA0];
};
struct Object_143DA1F40_2
{
    char _unk0x00[0x60];
};
struct Object_143DA1F40_1
{
    char _unk0x00[0x120];
};
struct Object_143DA1F40
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

extern void* g_0000000149C7D938;   // 0x0000000149C7D938
extern void* g_0000000149C7D940;   // 0x0000000149C7D940
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140339760(void*);   // 0x0000000140339760
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
// iblis: differs a destructor, called for a part of the object
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FA020(void*, void*);   // 0x00000001408FA020
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_0000000143C63600(void*, void*);   // 0x0000000143C63600
void sub_0000000143C6E290(Object_143C6E290*, void*);   // 0x0000000143C6E290
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
float sub_0000000143D6C900(void*);   // 0x0000000143D6C900
void* sub_0000000143DA3550(void*);   // 0x0000000143DA3550
void* sub_0000000143DA35C0(void*, void*);   // 0x0000000143DA35C0
void sub_0000000143DA36B0(void*);   // 0x0000000143DA36B0
void* sub_0000000143DA3710(void*, void*);   // 0x0000000143DA3710
void* sub_0000000143DA39B0(void*);   // 0x0000000143DA39B0
void* sub_0000000143E1F960(void*);   // 0x0000000143E1F960
void* sub_0000000143E1F9A0(void*);   // 0x0000000143E1F9A0

// 0x0000000143DA1F40
void sub_0000000143DA1F40(void* pArg1)
{
    Object_143DA1F40 tLocal1;
    sub_0000000143DA3550(&tLocal1);
    Object_143C6E290* pLocal2 = (Object_143C6E290*)(&sub_0000000143CA1600()->tMember510300);
    sub_0000000143C6E290(pLocal2, &tLocal1);
    if (sub_0000000143DA39B0(&tLocal1) > nullptr)
    {
        Object_143DA1F40_1 tLocal3;
        sub_00000001403FBB10(&tLocal3);
        sub_00000001404109E0(&tLocal3, sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7D938)));
        for (long long nLocal4 = 0; (unsigned long long)nLocal4 < (unsigned long long)sub_0000000143DA39B0(&tLocal1); ++nLocal4)
        {
            Object_143DA1F40_2 tLocal5;
            sub_0000000143DA35C0(&tLocal5, sub_0000000143DA3710(&tLocal1, (void*)nLocal4));
            Object_143DA1F40_3 tLocal6;
            sub_0000000140339760(&tLocal6);
            Object_143DA1F40_4 tLocal7;
            sub_00000001405715E0(&tLocal7);
            sub_0000000143C63600(sub_0000000143E1F9A0(&tLocal5), &tLocal7);
            void* pLocal8 = sub_000000014033DC20(sub_0000000143E1F960(&tLocal5));
            void* pLocal9 = sub_000000014033DC20(&tLocal7);
            sub_00000001404109E0(&tLocal6, (void*)"%2d: %s (%s)", nLocal4, pLocal9, pLocal8);
            sub_00000001408FA020(&tLocal3, &tLocal6);
            sub_0000000140572060(&tLocal7);
            DestroyRepeated(&tLocal6);
            sub_0000000143D6C900(&tLocal5);
        }
        sub_00000001408F9CA0(&tLocal3);
        sub_0000000140386330(&tLocal3);
    }
    else
    {
        Buffer tLocal10;
        unsigned char nLocal11;
        sub_00000001403353E0(&tLocal10, (void const*)sub_0000000140F44630(sub_0000000140384160_Arg(g_0000000149C7D940)), (unsigned long long)sub_0000000140335370(&nLocal11));
        sub_00000001408F9CA0(&tLocal10);
        FreeBuffer(tLocal10);
    }
    sub_0000000143DA36B0(&tLocal1);
}
