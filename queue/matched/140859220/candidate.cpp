// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140859220;
struct Object_140859220_1;
struct Object_140859220_2;
struct Object_140859220_3;
struct Object_140859220_3
{
    char _unk0x00[0x10];
};
struct Object_140859220_2
{
    char _unk0x00[0xD0];
};
struct Object_140859220_1
{
    char sz00[256];
};
struct Object_140859220
{
    char _unk0x00[0x100];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
int sub_000000014085F480(void*, void*, void*, int, int);   // 0x000000014085F480
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000140859220
void sub_0000000140859220(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5)
{
    if (nArg2 == 0x1506 || nArg3 == 0x1506)
        return;
    int nLocal1 = nArg5;
    if (nLocal1 == 0)
        nLocal1 = 1;
    int nLocal2 = nArg4 / nLocal1;
    int nLocal3 = sub_0000000143AAECE0(nArg4 % nLocal1 * 10 / nLocal1);
    Object_140859220 tLocal4;
    sub_00000001403BE0C0(&tLocal4, StrGetStringById(nArg2));
    if (nLocal3 != 0)
    {
        Object_140859220_1 tLocal5 = { ".%d" };
        long long nLocal6 = (long long)sub_0000000143776810(&tLocal4, (void*)"%d");
        if (nLocal6 != 0)
        {
            nLocal6 = nLocal6 + strlen("%d");
            sub_000000014040D1B0(&tLocal5, (void*)nLocal6);
            bcStrCopy((void*)nLocal6, (void*)(256 - strlen((const char*)nLocal6)), &tLocal5);
        }
    }
    Object_140859220_2 tLocal7;
    sub_000000014085F480(&tLocal7, &tLocal4, StrGetStringById(nArg3), nLocal2, nLocal3);
    sub_000000014040D240(pArg1, &tLocal7);
    Object_140859220_3 tLocal8;
    Object_140859220_3* pLocal9 = &tLocal8;
    sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal9, (void*)"newline")));
}
