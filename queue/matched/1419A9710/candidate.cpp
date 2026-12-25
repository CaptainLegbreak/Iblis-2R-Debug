// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A9710;
struct Object_1419A9710_1;
struct Object_1419A9710_2;
struct Object_1419A9710_3;
struct Object_1419A9710_3
{
    char _unk0x00[0x310];
};
struct Object_1419A9710_2
{
    char _unk0x00[0x310];
};
struct Object_1419A9710_1
{
    char _unk0x00[0x310];
};
struct Object_1419A9710
{
    char _unk0x00[0x310];
};

int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_00000001419A9270();   // 0x00000001419A9270
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
void sub_0000000143703790(void*, void*);   // 0x0000000143703790
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
bool sub_00000001437906D0(void*);   // 0x00000001437906D0
bool sub_00000001437975D0(void*);   // 0x00000001437975D0

// 0x00000001419A9710
void sub_00000001419A9710(void* pArg1, void* pArg2)
{
    Object_1419A9710 tLocal1;
    sub_0000000143703790(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal1));
    Object_1419A9710_1 tLocal2;
    sub_0000000140940CE0(&tLocal2, sub_00000001419A9270(), (void*)".build.info");
    if (sub_00000001437906D0(&tLocal2))
    {
        sub_0000000143776A30(pArg1, pArg2, sub_00000001419A9270());
        return;
    }
    Object_1419A9710_2 tLocal3;
    sub_00000001419B0410(&tLocal3, &tLocal1);
    Object_1419A9710_3 tLocal4;
    sub_0000000140783820(&tLocal4, &tLocal3);
    while (sub_00000001437975D0(&tLocal4))
    {
        sub_0000000140940CE0(&tLocal2, &tLocal4, (void*)".build.info");
        if (sub_00000001437906D0(&tLocal2))
        {
            sub_0000000143776A30(pArg1, pArg2, &tLocal4);
            return;
        }
        sub_0000000140940CE0(&tLocal4, &tLocal4, (void*)"../");
    }
    sub_0000000143776A30(pArg1, pArg2, &tLocal3);
}
