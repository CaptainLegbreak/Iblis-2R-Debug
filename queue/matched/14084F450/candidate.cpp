// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14084F450;
struct Object_14084F450_1;
struct Object_14084F450_2;
struct Object_14084F450_3;
struct Object_14084F450_3
{
    char _unk0x00[0x18];
};
struct Object_14084F450_2
{
    char sz00[256];
};
struct Object_14084F450_1
{
    char _unk0x00[0x100];
};
struct Object_14084F450
{
    char _unk0x00[0x100];
};

int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x000000014084F450
void sub_000000014084F450(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5)
{
    long long nLocal1 = 0;
    if (nArg4 == 0)
        return;
    if (nArg5 == 0)
        nArg5 = 1;
    int nLocal2 = nArg4 / nArg5;
    int nLocal3 = sub_0000000143AAECE0(nArg4 % nArg5 * 10 / nArg5);
    Object_14084F450 tLocal4;
    if (nLocal2 == 1 && nLocal3 == 0)
        sub_00000001403BE0C0(&tLocal4, sub_0000000140F44550(nArg2));
    else if (nArg3 == 0x1506)
        sub_00000001403BE0C0(&tLocal4, sub_0000000140F44550(nArg2));
    else
        sub_00000001403BE0C0(&tLocal4, sub_0000000140F44550(nArg3));
    Object_14084F450_1 tLocal5;
    if (nLocal3 == 0)
        sub_0000000140381040(&tLocal5, &tLocal4, nLocal2);
    else
    {
        Object_14084F450_2 tLocal6 = { ".%d" };
        nLocal1 = (long long)sub_0000000143776810(&tLocal4, (void*)"%d");
        if (nLocal1 != 0)
        {
            nLocal1 = nLocal1 + strlen("%d");
            sub_000000014040D1B0(&tLocal6, (void*)nLocal1);
            sub_0000000143776A30((void*)nLocal1, (void*)256, &tLocal6);
        }
        sub_0000000140381040(&tLocal5, &tLocal4, nLocal2, nLocal3);
    }
    sub_000000014040D240(pArg1, &tLocal5);
    Object_14084F450_3 tLocal7;
    Object_14084F450_3* pLocal8 = &tLocal7;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal8, (void*)"newline")));
}
