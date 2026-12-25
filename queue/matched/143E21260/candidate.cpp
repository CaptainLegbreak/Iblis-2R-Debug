// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E21260;
struct Object_143E21260_1;
struct Object_143E21260_2;
struct Object_143E21260_2
{
    char _unk0x00[0x28];
};
struct Object_143E21260_1
{
    char _unk0x00[0x10];
};
struct Object_143E21260
{
    char _unk0x00[0x420];
};
struct Buffer
{
    char _unk0x00[0x30];
};

extern void* g_0000000149C80CF0;   // 0x0000000149C80CF0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140384160_Arg(void*, void*);   // 0x0000000140384160
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140F66BF0(void*);   // 0x0000000140F66BF0
float sub_0000000140F67700(void*);   // 0x0000000140F67700
void* sub_0000000143E21A70(void*);   // 0x0000000143E21A70
void* sub_0000000143E21A90(void*);   // 0x0000000143E21A90

// 0x0000000143E21260
void sub_0000000143E21260(void* pArg1, void* pArg2)
{
    Object_143E21260 tLocal1;
    sub_0000000140F66BF0(&tLocal1);
    void* pLocal2 = sub_000000014033DC20(pArg1);
    Object_143E21260_1 tLocal3;
    Object_143E21260_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg(pLocal4, g_0000000149C80CF0));
    sub_000000014033DA40(&tLocal1, pLocal5, pLocal2);
    void* pLocal6 = pArg2;
    Object_143E21260_2* pLocal7 = (Object_143E21260_2*)sub_0000000143E21A70(pLocal6);
    for (Object_143E21260_2* pLocal8 = (Object_143E21260_2*)sub_0000000143E21A90(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Buffer tLocal9;
        D2Value1414FAA90Strc(&tLocal9, pLocal7);
        sub_000000014033DA40(&tLocal1, (void*)"\n%s", sub_000000014033DC20(&tLocal9));
        FreeBuffer(tLocal9);
    }
    sub_00000001408F9CA0(&tLocal1);
    sub_0000000140F67700(&tLocal1);
}
